// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41decbd0、FUN_41dee408、free、FUN_41decc9c，操作全局量 LAB_41dee5cc、LAB_41dee592，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dee52c
// 地址：0x41dee52c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dee52c(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_34;
  undefined4 uStack_30;
  void *local_2c [2];

  iVar5 = param_2 * 0xc + param_1[7];
  local_34 = 0;
  uStack_30 = 0;
  local_2c[0] = (void *)0x0;
  iVar4 = *(int *)(iVar5 + 4);
  if (0 < iVar4) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(*(int *)(iVar5 + 8) + iVar3 * 4);
      if ((param_2 != iVar2) && ((int)((uint)*(byte *)(*param_1 + iVar2 * 8 + 4) << 0x1c) < 0)) {
        iVar2 = iVar2 * 0xc;
        piVar6 = *(int **)(param_1[5] + iVar2 + 8);
        iVar1 = *piVar6;
        if (*(int *)(param_1[5] + iVar2 + 4) < 2) {
LAB_41dee5cc:
          iVar1 = FUN_41decbd0(iVar4,iVar5 + 8,iVar1);
          if ((iVar1 != 0) ||
             (iVar1 = FUN_41decbd0(*(undefined4 *)(param_3 + 4),param_3 + 8), iVar1 == 0))
          goto LAB_41dee592;
          iVar4 = FUN_41dee408(&local_34,param_4,param_1[7] + iVar2);
        }
        else {
          iVar1 = FUN_41decbd0(iVar4,iVar5 + 8,iVar1);
          if ((iVar1 != 0) ||
             (iVar1 = FUN_41decbd0(*(undefined4 *)(param_3 + 4),param_3 + 8), iVar1 == 0)) {
            iVar1 = piVar6[1];
            if (iVar1 < 1) goto LAB_41dee592;
            goto LAB_41dee5cc;
          }
          iVar4 = FUN_41dee408(&local_34,param_4,param_1[7] + iVar2);
        }
        if (iVar4 != 0) {
          free(local_2c[0]);
          return iVar4;
        }
        iVar4 = *(int *)(iVar5 + 4);
      }
LAB_41dee592:
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
    if (0 < iVar4) {
      iVar3 = 0;
      do {
        iVar2 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        iVar2 = FUN_41decbd0(uStack_30,local_2c,*(undefined4 *)(*(int *)(iVar5 + 8) + iVar2));
        if (iVar2 == 0) {
          iVar1 = *(int *)(param_3 + 4);
          iVar2 = FUN_41decbd0(iVar1,param_3 + 8);
          if (iVar2 + -1 < iVar1 && -1 < iVar2 + -1) {
            *(int *)(param_3 + 4) = iVar1 + -1;
            FUN_41decc9c(param_3 + 4,param_3 + 8);
            iVar4 = *(int *)(iVar5 + 4);
          }
        }
      } while (iVar3 < iVar4);
    }
  }
  free(local_2c[0]);
  return 0;
}
