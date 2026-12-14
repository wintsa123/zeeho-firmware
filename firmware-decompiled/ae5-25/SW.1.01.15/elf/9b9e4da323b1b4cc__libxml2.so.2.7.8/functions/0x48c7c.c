// 功能：实现 xmlOutputBufferWriteEscape：设置、写入或发送数据；调用 strlen、xmlBufferGrow、xmlBufferCreate、xmlCharEncOutFunc、FUN_00047c90，操作全局量 LAB_00048e0e，根据条件分支处理，包含循环遍历。
// 名称：xmlOutputBufferWriteEscape
// 地址：0x48c7c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlOutputBufferWriteEscape(undefined4 *param_1,char *param_2,code *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  size_t local_38;
  code *local_34;
  int local_30;
  size_t local_2c [2];

  if ((((param_1 == (undefined4 *)0x0) || (param_1[7] != 0)) || (param_2 == (char *)0x0)) ||
     ((param_1[4] == 0 || (*(int *)(param_1[4] + 0xc) == 2)))) {
    return -1;
  }
  local_38 = strlen(param_2);
  local_34 = param_3;
  if (param_3 == (code *)0x0) {
    local_34 = FUN_000478a0 + 1;
  }
  iVar6 = 0;
  do {
    piVar1 = (int *)param_1[4];
    local_2c[0] = local_38;
    local_30 = (piVar1[2] + -1) - piVar1[1];
    if (local_30 < 0x28) {
      iVar2 = xmlBufferGrow(piVar1,piVar1[2] + 100);
      if (iVar2 < 0) {
        return -1;
      }
      iVar4 = -1;
      iVar2 = iVar6;
    }
    else {
      if (param_1[3] == 0) {
        iVar2 = (*local_34)(*piVar1 + piVar1[1],&local_30,param_2,local_2c);
        if (iVar2 < 0) {
          return -1;
        }
        if (local_30 == 0) {
          return -1;
        }
        piVar1 = (int *)param_1[4];
        iVar2 = piVar1[1];
        piVar1[1] = local_30 + iVar2;
        *(undefined1 *)(*piVar1 + local_30 + iVar2) = 0;
        iVar2 = param_1[4];
      }
      else {
        if (param_1[5] == 0) {
          uVar3 = xmlBufferCreate();
          param_1[5] = uVar3;
        }
        iVar2 = (*local_34)(((int *)param_1[4])[1] + *(int *)param_1[4],&local_30,param_2,local_2c);
        if (iVar2 < 0) {
          return -1;
        }
        if (local_30 == 0) {
          return -1;
        }
        piVar1 = (int *)param_1[4];
        iVar2 = piVar1[1];
        piVar1[1] = local_30 + iVar2;
        *(undefined1 *)(*piVar1 + local_30 + iVar2) = 0;
        if ((*(uint *)(param_1[4] + 4) < 4000) && (local_2c[0] == local_38)) {
          return iVar6;
        }
        iVar2 = xmlCharEncOutFunc(param_1[3],param_1[5]);
        if ((iVar2 < 0) && (iVar2 != -3)) {
          FUN_00047c90(0x608,0);
          param_1[7] = 0x608;
          return -1;
        }
        iVar2 = param_1[5];
      }
      iVar2 = *(int *)(iVar2 + 4);
      param_2 = param_2 + local_2c[0];
      local_38 = local_38 - local_2c[0];
      if ((iVar2 < 4000) && ((int)local_38 < 1)) {
        return iVar6;
      }
      pcVar5 = (code *)param_1[1];
      if (pcVar5 == (code *)0x0) {
        iVar4 = param_1[4];
        if ((uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) < 4000) {
          xmlBufferResize(iVar4,*(int *)(iVar4 + 8) + 4000);
        }
      }
      else {
        if (param_1[3] == 0) {
          iVar4 = (*pcVar5)(*param_1,*(undefined4 *)param_1[4],iVar2);
          if (iVar4 < 0) goto LAB_00048e0e;
          uVar3 = param_1[4];
        }
        else {
          iVar4 = (*pcVar5)(*param_1,*(undefined4 *)param_1[5],iVar2);
          if (iVar4 < 0) {
LAB_00048e0e:
            FUN_00047c90(0x60a,0);
            param_1[7] = 0x60a;
            return iVar4;
          }
          uVar3 = param_1[5];
        }
        xmlBufferShrink(uVar3,iVar4);
        param_1[6] = param_1[6] + iVar4;
      }
      iVar2 = iVar6 + iVar2;
      iVar4 = iVar6;
    }
    if ((int)local_38 < 1) {
      return iVar2;
    }
    iVar6 = iVar2;
    if (iVar2 == iVar4) {
      return iVar2;
    }
  } while( true );
}
