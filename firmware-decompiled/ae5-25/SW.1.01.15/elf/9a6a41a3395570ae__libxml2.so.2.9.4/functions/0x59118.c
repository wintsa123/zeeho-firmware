// 功能：实现 xmlValidateOneAttribute：检查条件或比较数据并返回判断结果；调用 xmlBuildQName、xmlGetDtdAttrDesc、xmlHashLookup3、FUN_00056280、FUN_000554e8，使用字符串 "Syntax of value for attribute %s of %s is not…"，并访问全局量 LAB_00059348，根据条件分支处理。
// 名称：xmlValidateOneAttribute
// 地址：0x59118
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

byte xmlValidateOneAttribute
               (undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 auStack_5c [56];

  if ((param_2 == 0) ||
     ((((iVar2 = *(int *)(param_2 + 0x2c), iVar2 == 0 && (*(int *)(param_2 + 0x30) == 0)) ||
       (param_3 == 0)) ||
      ((puVar8 = *(undefined1 **)(param_3 + 8), param_4 == 0 || puVar8 == (undefined1 *)0x0 ||
       (iVar9 = *(int *)(param_4 + 8), iVar9 == 0)))))) {
    return 0;
  }
  if ((*(int *)(param_3 + 0x24) != 0) &&
     (iVar4 = *(int *)(*(int *)(param_3 + 0x24) + 0xc), iVar4 != 0)) {
    puVar3 = (undefined1 *)xmlBuildQName(puVar8,iVar4,auStack_5c,0x32);
    if (puVar3 == (undefined1 *)0x0) {
      return 0;
    }
    if (*(int *)(param_4 + 0x24) == 0) {
      uVar10 = xmlGetDtdAttrDesc(*(undefined4 *)(param_2 + 0x2c),puVar3,*(undefined4 *)(param_4 + 8)
                                );
      iVar9 = (int)((ulonglong)uVar10 >> 0x20);
      iVar2 = (int)uVar10;
      if (iVar2 == 0) {
        if (*(int *)(param_2 + 0x30) != 0) {
          iVar2 = xmlGetDtdAttrDesc(*(int *)(param_2 + 0x30),puVar3,*(undefined4 *)(param_4 + 8));
          goto LAB_00059348;
        }
        goto LAB_000594b4;
      }
LAB_000591ac:
      if ((puVar3 == auStack_5c) || (puVar3 == *(undefined1 **)(param_3 + 8))) goto LAB_000591fa;
LAB_000591b6:
      (*xmlFree)(puVar3);
LAB_000591c2:
      if (iVar2 != 0) goto LAB_000591fa;
    }
    else {
      iVar9 = *(int *)(param_2 + 0x2c);
      if ((iVar9 != 0) && (*(int *)(iVar9 + 0x2c) != 0)) {
        uVar10 = xmlHashLookup3(*(int *)(iVar9 + 0x2c),*(undefined4 *)(param_4 + 8),
                                *(undefined4 *)(*(int *)(param_4 + 0x24) + 0xc));
        iVar9 = (int)((ulonglong)uVar10 >> 0x20);
        iVar2 = (int)uVar10;
        if (iVar2 != 0) goto LAB_000591ac;
      }
      if (*(int *)(param_2 + 0x30) != 0) {
        iVar2 = *(int *)(*(int *)(param_2 + 0x30) + 0x2c);
        iVar9 = *(int *)(param_4 + 8);
        if (iVar2 != 0) {
          iVar2 = xmlHashLookup3(iVar2,iVar9,*(undefined4 *)(*(int *)(param_4 + 0x24) + 0xc));
LAB_00059348:
          if ((puVar3 != auStack_5c) && (*(undefined1 **)(param_3 + 8) != puVar3))
          goto LAB_000591b6;
          goto LAB_000591c2;
        }
      }
LAB_000594b4:
      if (puVar3 != auStack_5c) {
        puVar8 = *(undefined1 **)(param_3 + 8);
        if (puVar3 == puVar8) {
          iVar2 = *(int *)(param_2 + 0x2c);
          iVar9 = *(int *)(param_4 + 8);
          goto LAB_000591d2;
        }
        (*xmlFree)(puVar3,iVar9);
      }
    }
    iVar2 = *(int *)(param_2 + 0x2c);
    puVar8 = *(undefined1 **)(param_3 + 8);
    iVar9 = *(int *)(param_4 + 8);
  }
LAB_000591d2:
  if (*(int *)(param_4 + 0x24) == 0) {
    iVar2 = xmlGetDtdAttrDesc(iVar2,puVar8,iVar9);
    if (iVar2 != 0) goto LAB_000591fa;
    if (*(int *)(param_2 + 0x30) != 0) {
      iVar2 = xmlGetDtdAttrDesc(*(int *)(param_2 + 0x30),*(undefined4 *)(param_3 + 8),
                                *(undefined4 *)(param_4 + 8));
      goto LAB_0005936a;
    }
  }
  else {
    uVar5 = *(undefined4 *)(*(int *)(param_4 + 0x24) + 0xc);
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x2c) == 0)) {
      iVar2 = *(int *)(param_2 + 0x30);
      if (iVar2 == 0) goto LAB_0005937a;
    }
    else {
      iVar2 = xmlHashLookup3(*(int *)(iVar2 + 0x2c),iVar9,uVar5,puVar8);
      if (iVar2 != 0) goto LAB_000591fa;
      iVar2 = *(int *)(param_2 + 0x30);
      if (iVar2 == 0) goto LAB_00059372;
      puVar8 = *(undefined1 **)(param_3 + 8);
      iVar9 = *(int *)(param_4 + 8);
      uVar5 = *(undefined4 *)(*(int *)(param_4 + 0x24) + 0xc);
    }
    if (*(int *)(iVar2 + 0x2c) == 0) goto LAB_0005937a;
    iVar2 = xmlHashLookup3(*(int *)(iVar2 + 0x2c),iVar9,uVar5,puVar8);
LAB_0005936a:
    if (iVar2 != 0) {
LAB_000591fa:
      uVar5 = *(undefined4 *)(iVar2 + 0x28);
      *(undefined4 *)(param_4 + 0x28) = uVar5;
      iVar9 = FUN_00056280(param_2,uVar5,param_5);
      if (iVar9 == 0) {
        FUN_000554e8(param_1,param_3,0x1f6,"Syntax of value for attribute %s of %s is not valid\n",
                     *(undefined4 *)(param_4 + 8),*(undefined4 *)(param_3 + 8),0);
      }
      bVar6 = iVar9 != 0;
      if ((*(int *)(iVar2 + 0x2c) == 4) &&
         (iVar9 = xmlStrEqual(param_5,*(undefined4 *)(iVar2 + 0x30)), iVar9 == 0)) {
        FUN_000554e8(param_1,param_3,500,
                     "Value for attribute %s of %s is different from default \"%s\"\n",
                     *(undefined4 *)(param_4 + 8),*(undefined4 *)(param_3 + 8),
                     *(undefined4 *)(iVar2 + 0x30));
        bVar6 = false;
      }
      iVar9 = *(int *)(iVar2 + 0x28);
      if (iVar9 == 2) {
        iVar4 = xmlAddID(param_1,param_2,param_5,param_4);
        iVar9 = *(int *)(iVar2 + 0x28);
        if (iVar4 == 0) {
          bVar6 = false;
        }
      }
      if (iVar9 - 3U < 2) {
        iVar4 = xmlAddRef(param_1,param_2,param_5,param_4);
        iVar9 = *(int *)(iVar2 + 0x28);
        if (iVar4 == 0) {
          bVar6 = false;
        }
      }
      if (iVar9 == 10) {
        piVar7 = *(int **)(iVar2 + 0x34);
        if ((((*(int *)(param_2 + 0x2c) == 0) ||
             (iVar9 = *(int *)(*(int *)(param_2 + 0x2c) + 0x24), iVar9 == 0)) ||
            (iVar9 = xmlHashLookup(iVar9,param_5), iVar9 == 0)) &&
           (((*(int *)(param_2 + 0x30) == 0 ||
             (iVar9 = *(int *)(*(int *)(param_2 + 0x30) + 0x24), iVar9 == 0)) ||
            (iVar9 = xmlHashLookup(iVar9,param_5), iVar9 == 0)))) {
          bVar6 = false;
          FUN_000554e8(param_1,param_3,0x219,
                       "Value \"%s\" for attribute %s of %s is not a declared Notation\n",param_5,
                       *(undefined4 *)(param_4 + 8),*(undefined4 *)(param_3 + 8));
        }
        for (; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
          iVar9 = xmlStrEqual(piVar7[1],param_5);
          if (iVar9 != 0) goto LAB_000592ee;
        }
        bVar6 = false;
        FUN_000554e8(param_1,param_3,0x20f,
                     "Value \"%s\" for attribute %s of %s is not among the enumerated notations\n",
                     param_5,*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_3 + 8));
LAB_000592ee:
        iVar9 = *(int *)(iVar2 + 0x28);
      }
      if (iVar9 == 9) {
        for (piVar7 = *(int **)(iVar2 + 0x34); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
          iVar9 = xmlStrEqual(piVar7[1],param_5);
          if (iVar9 != 0) goto LAB_00059234;
        }
        bVar6 = false;
        FUN_000554e8(param_1,param_3,0x1f6,
                     "Value \"%s\" for attribute %s of %s is not among the enumerated set\n",param_5
                     ,*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_3 + 8));
      }
LAB_00059234:
      if ((*(int *)(iVar2 + 0x2c) == 4) &&
         (iVar9 = xmlStrEqual(*(undefined4 *)(iVar2 + 0x30),param_5), iVar9 == 0)) {
        FUN_000554e8(param_1,param_3,0x1f6,"Value for attribute %s of %s must be \"%s\"\n",
                     *(undefined4 *)(param_4 + 8),*(undefined4 *)(param_3 + 8),
                     *(undefined4 *)(iVar2 + 0x30));
        bVar6 = false;
      }
      bVar1 = FUN_00055dc0(param_1,param_2,*(undefined4 *)(param_4 + 8),
                           *(undefined4 *)(iVar2 + 0x28),param_5);
      return bVar6 & bVar1;
    }
  }
LAB_00059372:
  iVar9 = *(int *)(param_4 + 8);
  puVar8 = *(undefined1 **)(param_3 + 8);
LAB_0005937a:
  FUN_000554e8(param_1,param_3,0x215,"No declaration for attribute %s of element %s\n",iVar9,puVar8,
               0);
  return 0;
}
