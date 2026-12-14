// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00070054、FUN_00070366、FUN_00070224、FUN_0006fe58、memset，使用字符串 "genrate transition: atom == NULL"，并访问全局量 LAB_00072aac，按多分支选择处理路径。
// 名称：FUN_00072a56
// 地址：0x72a56
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00072a56(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  void *__s;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  if (param_4 == 0) {
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    FUN_00070054(param_1,"genrate transition: atom == NULL");
    return 0xffffffff;
  }
  if (*(int *)(param_4 + 4) == 4) {
    iVar1 = FUN_00070366(param_1,param_4);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    if ((param_3 != 0) && (*(int *)(param_4 + 0x2c) != param_3)) {
      if (*(int *)(param_4 + 8) != 8) {
        FUN_00070224(param_1,*(int *)(param_4 + 0x2c),param_3);
        goto LAB_00072aac;
      }
LAB_00072b06:
      if ((*(int *)(param_4 + 0xc) == 0) && (*(int *)(param_4 + 0x28) == 0)) {
        __s = (void *)(*xmlMalloc)(0x40);
        if (__s == (void *)0x0) {
          FUN_0006fe58(param_1,"copying atom");
          return 0xffffffff;
        }
        memset(__s,0,0x40);
        iVar1 = *(int *)(param_4 + 0x34);
        *(undefined4 *)((int)__s + 4) = *(undefined4 *)(param_4 + 4);
        *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_4 + 8);
        *(undefined4 *)((int)__s + 0xc) = *(undefined4 *)(param_4 + 0xc);
        *(undefined4 *)((int)__s + 0x10) = *(undefined4 *)(param_4 + 0x10);
        if (0 < iVar1) {
          iVar1 = (*xmlMalloc)(iVar1 << 2);
          *(int *)((int)__s + 0x38) = iVar1;
          if (iVar1 == 0) {
            FUN_0006fe58(param_1,"copying atom");
LAB_00072bee:
            FUN_00070da4(__s);
            return 0xffffffff;
          }
          iVar1 = 0;
          while (iVar1 < *(int *)(param_4 + 0x34)) {
            puVar6 = *(undefined4 **)(*(int *)(param_4 + 0x38) + iVar1 * 4);
            iVar5 = *(int *)((int)__s + 0x38);
            if (puVar6 == (undefined4 *)0x0) {
LAB_00072c7e:
              puVar2 = (undefined4 *)0x0;
            }
            else {
              uVar9 = puVar6[1];
              uVar4 = *puVar6;
              uVar7 = puVar6[2];
              uVar8 = puVar6[3];
              puVar2 = (undefined4 *)(*xmlMalloc)(0x14);
              if (puVar2 == (undefined4 *)0x0) {
                FUN_0006fe58(param_1,"allocating range");
              }
              else {
                *puVar2 = uVar4;
                puVar2[1] = uVar9;
                puVar2[2] = uVar7;
                puVar2[3] = uVar8;
                if (puVar6[4] != 0) {
                  iVar3 = xmlStrdup();
                  puVar2[4] = iVar3;
                  if (iVar3 == 0) {
                    FUN_0006fe58(param_1,"allocating range");
                    FUN_0006fccc(puVar2);
                    goto LAB_00072c7e;
                  }
                }
              }
            }
            *(undefined4 **)(iVar5 + iVar1 * 4) = puVar2;
            if (*(int *)(*(int *)((int)__s + 0x38) + iVar1 * 4) == 0) goto LAB_00072bee;
            iVar1 = iVar1 + 1;
            *(int *)((int)__s + 0x34) = iVar1;
          }
        }
        uVar4 = *(undefined4 *)(param_4 + 0x24);
        *(undefined4 *)((int)__s + 8) = 2;
        *(undefined4 *)((int)__s + 0xc) = 0;
        *(undefined4 *)((int)__s + 0x10) = 0;
        iVar1 = FUN_00072a56(param_1,uVar4,0,__s);
        if (iVar1 < 0) {
          return 0xffffffff;
        }
        uVar9 = *(undefined4 *)(param_1 + 0x18);
        iVar1 = FUN_0006ffc4(param_1);
        iVar5 = *(int *)(param_1 + 0x40);
        *(int *)(iVar5 + iVar1 * 8) = *(int *)(param_4 + 0xc) + -1;
        uVar4 = *(undefined4 *)(param_4 + 0x2c);
        *(int *)(iVar5 + iVar1 * 8 + 4) = *(int *)(param_4 + 0x10) + -1;
        FUN_00070256(param_1,uVar9,uVar4,iVar1);
        FUN_0007028a(param_1,uVar9,param_3,iVar1);
        uVar4 = *(undefined4 *)(param_4 + 0x24);
      }
      else {
        iVar1 = FUN_0006ffc4(param_1);
        iVar5 = *(int *)(param_1 + 0x40);
        *(int *)(iVar5 + iVar1 * 8) = *(int *)(param_4 + 0xc) + -1;
        uVar4 = *(undefined4 *)(param_4 + 0x24);
        *(int *)(iVar5 + iVar1 * 8 + 4) = *(int *)(param_4 + 0x10) + -1;
        FUN_00070256(param_1,*(undefined4 *)(param_4 + 0x2c),uVar4,iVar1);
        FUN_0007028a(param_1,*(undefined4 *)(param_4 + 0x2c),param_3,iVar1);
        if (*(int *)(param_4 + 0xc) != 0) goto LAB_00072bd6;
        uVar4 = *(undefined4 *)(param_4 + 0x28);
      }
      FUN_00070224(param_1,uVar4,param_3);
LAB_00072bd6:
      *(undefined4 *)(param_4 + 0xc) = 0;
      *(undefined4 *)(param_4 + 0x10) = 0;
      *(undefined4 *)(param_4 + 8) = 2;
      *(int *)(param_1 + 0x18) = param_3;
      return 0;
    }
LAB_00072aac:
    switch(*(undefined4 *)(param_4 + 8)) {
    case 3:
      param_2 = *(undefined4 *)(param_4 + 0x24);
      *(undefined4 *)(param_4 + 8) = 2;
      if (param_3 != 0) goto LAB_00072ad4;
      FUN_00070224(param_1,param_2,0);
      param_3 = *(int *)(param_1 + 0x18);
      goto LAB_00072ad0;
    case 4:
      *(undefined4 *)(param_4 + 8) = 2;
      FUN_00070224(param_1,*(undefined4 *)(param_4 + 0x24),*(undefined4 *)(param_4 + 0x2c));
      break;
    case 5:
      *(undefined4 *)(param_4 + 8) = 2;
      break;
    default:
      goto switchD_00072ab4_caseD_6;
    case 8:
      if (param_3 == 0) {
        param_3 = FUN_0006fea0(param_1);
        FUN_0006fef0(param_1,param_3);
      }
      goto LAB_00072b06;
    }
    param_3 = *(int *)(param_4 + 0x24);
LAB_00072ad0:
    param_2 = *(undefined4 *)(param_4 + 0x2c);
  }
  else {
    if (((*(int *)(param_4 + 0xc) == 0) && (*(int *)(param_4 + 0x10) == 0)) &&
       (*(int *)(param_4 + 8) == 8)) {
      if (param_3 == 0) {
        param_3 = FUN_0006fea0();
        if (param_3 == 0) {
          return 0xffffffff;
        }
        FUN_0006fef0(param_1,param_3);
      }
      FUN_00070224(param_1,param_2,param_3);
      *(int *)(param_1 + 0x18) = param_3;
      FUN_00070da4(param_4);
      return 0;
    }
    iVar1 = param_3;
    if (param_3 == 0) {
      iVar1 = FUN_0006fea0(param_1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      FUN_0006fef0(param_1,iVar1);
    }
    if (*(int *)(param_4 + 8) - 4U < 2) {
      param_3 = FUN_0006fea0(param_1);
      if (param_3 == 0) {
        return 0xffffffff;
      }
      FUN_0006fef0(param_1,param_3);
      FUN_00070224(param_1,param_3,iVar1);
    }
    else {
      param_3 = iVar1;
    }
    iVar5 = FUN_00070366(param_1,param_4);
    if (iVar5 < 0) {
      return 0xffffffff;
    }
    FUN_000700a8(param_1,param_2,param_4,param_3,0xffffffff,0xffffffff);
    iVar5 = *(int *)(param_4 + 8);
    *(int *)(param_1 + 0x18) = iVar1;
    if (iVar5 == 4) {
      *(undefined4 *)(param_4 + 8) = 2;
      FUN_00070224(param_1,param_2,param_3);
LAB_00072d8a:
      FUN_000700a8(param_1,param_3,param_4,param_3,0xffffffff,0xffffffff);
      return 0;
    }
    if (iVar5 == 5) {
      *(undefined4 *)(param_4 + 8) = 2;
      goto LAB_00072d8a;
    }
    if (iVar5 != 3) {
      return 0;
    }
    *(undefined4 *)(param_4 + 8) = 2;
  }
LAB_00072ad4:
  FUN_00070224(param_1,param_2,param_3);
switchD_00072ab4_caseD_6:
  return 0;
}
