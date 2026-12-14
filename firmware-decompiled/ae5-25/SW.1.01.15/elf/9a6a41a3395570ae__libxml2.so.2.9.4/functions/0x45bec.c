// 功能：实现 xmlParseChunk：解析输入并执行相应处理流程；调用 FUN_00036510、xmlBufGetInputBase、xmlBufUse、xmlParserInputBufferPush、FUN_00035904，使用字符串 "UTF-16"，并访问全局量 LAB_00045d12，根据条件分支处理。
// 名称：xmlParseChunk
// 地址：0x45bec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParseChunk(int *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  size_t __n;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 *puVar9;
  bool bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int local_40;
  int local_34;

  if (param_1 == (int *)0x0) {
    return 1;
  }
  if ((param_1[0x15] != 0) && (param_1[0x35] == 1)) {
    return param_1[0x15];
  }
  iVar1 = param_1[0x2b];
  if (iVar1 == -1) {
    return -1;
  }
  if (iVar1 == 0) {
    FUN_00036510(param_1);
    iVar1 = param_1[0x2b];
  }
  if (((int)param_3 < 1 || (param_2 == 0 || param_4 != 0)) ||
     (*(char *)(param_2 + param_3 + -1) != '\r')) {
    local_34 = 0;
  }
  else {
    param_3 = param_3 - 1;
    local_34 = 1;
  }
  iVar12 = 0;
  local_40 = 0;
  do {
    uVar13 = 0;
    if (param_2 != 0) {
      uVar13 = param_3;
    }
    piVar5 = (int *)param_1[9];
    if ((param_2 != 0 && param_3 != 0) && -1 < (int)uVar13) {
      if (piVar5 == (int *)0x0) goto LAB_00045d12;
      if (*piVar5 == 0) {
        if ((iVar1 == -1) && (iVar1 = *piVar5, iVar1 != 0)) goto LAB_00045d0a;
        goto LAB_00045d12;
      }
      if (iVar1 == -1) goto LAB_00045d06;
      uVar2 = xmlBufGetInputBase(*(undefined4 *)(*piVar5 + 0x10));
      piVar5 = (int *)param_1[9];
      iVar6 = piVar5[3];
      iVar1 = piVar5[4];
      local_40 = xmlBufUse(*(undefined4 *)(*piVar5 + 0x10));
      if (param_1[0x2b] != 0) {
        iVar3 = *(int *)param_1[9];
LAB_00045c98:
        iVar3 = xmlParserInputBufferPush(iVar3,param_3,param_2);
        if (iVar3 < 0) {
LAB_00045caa:
          param_1[0x15] = -1;
          FUN_00035904(param_1);
          return -1;
        }
        xmlBufSetInputBaseCur
                  (*(undefined4 *)(*(int *)param_1[9] + 0x10),(int *)param_1[9],uVar2,iVar1 - iVar6)
        ;
        piVar5 = (int *)param_1[9];
        if (piVar5 != (int *)0x0) goto LAB_00045d06;
        goto LAB_00045d12;
      }
      iVar3 = *(int *)param_1[9];
      if ((((int *)param_1[9] == (int *)0x0) || (iVar3 == 0)) ||
         (*(undefined4 **)(iVar3 + 0xc) == (undefined4 *)0x0)) goto LAB_00045c98;
      iVar3 = xmlStrcasestr(**(undefined4 **)(iVar3 + 0xc),"UTF-16");
      if ((iVar3 == 0) &&
         (iVar3 = xmlStrcasestr(**(undefined4 **)(*(int *)param_1[9] + 0xc),"UTF16"), iVar3 == 0)) {
        iVar3 = xmlStrcasestr(**(undefined4 **)(*(int *)param_1[9] + 0xc),"UCS-4");
        if ((iVar3 == 0) &&
           (iVar3 = xmlStrcasestr(**(undefined4 **)(*(int *)param_1[9] + 0xc),&DAT_000c40dc),
           iVar3 == 0)) {
          uVar13 = 0x2d;
        }
        else {
          uVar13 = 0xb4;
        }
      }
      else {
        uVar13 = 0x5a;
      }
      iVar3 = *(int *)param_1[9];
      if (*(uint *)(iVar3 + 0x20) < uVar13) {
        uVar13 = uVar13 - *(uint *)(iVar3 + 0x20);
      }
      if (param_3 <= uVar13) goto LAB_00045c98;
      uVar11 = param_3 - uVar13;
      iVar3 = xmlParserInputBufferPush(iVar3,uVar13,param_2);
      if (iVar3 < 0) goto LAB_00045caa;
      xmlBufSetInputBaseCur
                (*(undefined4 *)(*(int *)param_1[9] + 0x10),(int *)param_1[9],uVar2,iVar1 - iVar6);
      FUN_00044958(param_1,0);
      if (param_1[0x2b] == -1) goto LAB_00045e5c;
LAB_00045d84:
      iVar1 = param_1[9];
      param_3 = uVar13;
      if (iVar1 != 0) goto LAB_00045d88;
    }
    else {
      if (iVar1 == -1) {
LAB_00045d04:
        if (piVar5 == (int *)0x0) goto LAB_00045d12;
LAB_00045d06:
        iVar1 = *piVar5;
        if (iVar1 == 0) goto LAB_00045d12;
      }
      else {
        if ((piVar5 == (int *)0x0) || (iVar1 = *piVar5, iVar1 == 0)) goto LAB_00045d12;
        if ((*(int *)(iVar1 + 0xc) != 0) &&
           ((*(int *)(iVar1 + 0x10) != 0 && (*(int *)(iVar1 + 0x14) != 0)))) {
          uVar2 = xmlBufGetInputBase();
          iVar3 = *(int *)(param_1[9] + 0x10);
          iVar7 = *(int *)(param_1[9] + 0xc);
          iVar6 = xmlCharEncInput(iVar1,param_4);
          if (iVar6 < 0) {
            puVar9 = (undefined4 *)__xmlGenericError();
            pcVar8 = (code *)*puVar9;
            puVar9 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar8)(*puVar9,"xmlParseChunk: encoder error\n");
            return 0x51;
          }
          xmlBufSetInputBaseCur(*(undefined4 *)(iVar1 + 0x10),param_1[9],uVar2,iVar3 - iVar7);
          piVar5 = (int *)param_1[9];
          goto LAB_00045d04;
        }
      }
LAB_00045d0a:
      iVar12 = xmlBufUse(*(undefined4 *)(iVar1 + 0x10));
LAB_00045d12:
      if (((param_4 != 0) || (local_40 == 0 || 9999999 < iVar12 - 1U)) ||
         (__n = iVar12 - local_40, (int)__n < 0)) {
LAB_00045d70:
        FUN_00044958(param_1,param_4);
        uVar11 = 0;
        uVar13 = param_3;
        if (param_1[0x2b] != -1) goto LAB_00045d84;
        goto LAB_00045e5c;
      }
      iVar1 = param_1[9];
      iVar6 = param_1[0x2b];
      pvVar4 = (void *)(*(int *)(iVar1 + 0xc) + local_40);
      if (iVar6 == 6) {
LAB_00045e8a:
        pvVar4 = memchr(pvVar4,0x3e,__n);
joined_r0x00045e96:
        if (pvVar4 != (void *)0x0) goto LAB_00045d70;
      }
      else {
        iVar3 = param_1[0x49];
        if (iVar3 != 5) {
          if (iVar6 == 8) goto LAB_00045e8a;
          if (iVar3 == 2) goto LAB_00045ea0;
          if (iVar6 != 9) {
            if (iVar3 != 3 && iVar6 != 3) goto LAB_00045d70;
            pvVar4 = memchr(pvVar4,0x3e,__n);
            goto joined_r0x00045d6c;
          }
          pvVar4 = memchr(pvVar4,0x3e,__n);
          goto joined_r0x00045e96;
        }
LAB_00045ea0:
        pvVar4 = memchr(pvVar4,0x3e,__n);
joined_r0x00045d6c:
        if (pvVar4 != (void *)0x0) goto LAB_00045d70;
        if (iVar6 == -1) goto LAB_00045e5c;
      }
      uVar11 = 0;
LAB_00045d88:
      if (((10000000 < *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10)) ||
          (10000000 < *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc))) &&
         (-1 < param_1[0x5a] << 0xc)) {
        FUN_00035ac8(param_1,1,"Huge input lookup");
        FUN_00035904(param_1);
      }
    }
    if ((param_1[0x15] != 0) && (param_1[0x35] == 1)) {
      return param_1[0x15];
    }
    if (uVar11 == 0) break;
    iVar1 = param_1[0x2b];
    param_2 = param_2 + param_3;
    param_3 = uVar11;
  } while( true );
  if (local_34 == 0) {
LAB_00045edc:
    if (param_4 == 0) goto LAB_00045f36;
    piVar5 = (int *)param_1[9];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 == 0) goto LAB_00045fb0;
      iVar1 = xmlBufUse(*(undefined4 *)(*piVar5 + 0x10));
      iVar1 = iVar1 - (*(int *)(param_1[9] + 0x10) - *(int *)(param_1[9] + 0xc));
      goto LAB_00045efa;
    }
LAB_00045f7c:
    iVar12 = param_1[0x2b];
    if (iVar12 != 0xe && iVar12 != -1) {
      bVar10 = false;
LAB_00045f8c:
      FUN_00035ac8(param_1,5,0);
      iVar12 = param_1[0x2b];
      goto LAB_00045f10;
    }
  }
  else {
    piVar5 = (int *)param_1[9];
    if (piVar5 == (int *)0x0) {
      if (param_4 == 0) goto LAB_00045f36;
      goto LAB_00045f7c;
    }
    if (*piVar5 != 0) {
      uVar2 = xmlBufGetInputBase(*(undefined4 *)(*piVar5 + 0x10));
      puVar9 = (undefined4 *)param_1[9];
      iVar12 = puVar9[3];
      iVar1 = puVar9[4];
      xmlParserInputBufferPush(*puVar9,local_34,&DAT_000c6e04);
      xmlBufSetInputBaseCur
                (*(undefined4 *)(*(int *)param_1[9] + 0x10),(int *)param_1[9],uVar2,iVar1 - iVar12);
      goto LAB_00045edc;
    }
    if (param_4 == 0) goto LAB_00045f36;
LAB_00045fb0:
    iVar1 = piVar5[6] - (piVar5[4] - piVar5[3]);
LAB_00045efa:
    iVar12 = param_1[0x2b];
    bVar10 = 0 < iVar1;
    if (iVar12 != -1 && iVar12 != 0xe) goto LAB_00045f8c;
LAB_00045f10:
    if (iVar12 != 0xe) {
      bVar10 = false;
    }
    if (bVar10) {
      FUN_00035ac8(param_1,5,0);
      iVar12 = param_1[0x2b];
    }
  }
  if (((iVar12 != -1) && (*param_1 != 0)) &&
     (pcVar8 = *(code **)(*param_1 + 0x34), pcVar8 != (code *)0x0)) {
    (*pcVar8)(param_1[1]);
  }
  param_1[0x2b] = -1;
LAB_00045f36:
  if (param_1[3] != 0) {
    return 0;
  }
LAB_00045e5c:
  return param_1[0x15];
}
