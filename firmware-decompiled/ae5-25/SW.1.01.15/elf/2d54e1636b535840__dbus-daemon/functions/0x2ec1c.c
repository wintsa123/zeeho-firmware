// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d130、FUN_0002d028、FUN_000305b0，操作全局量 LAB_0002ec86、LAB_0002ec6c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ec1c
// 地址：0x2ec1c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_0002ec1c(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = FUN_0002d130(param_1[3]);
  uVar4 = 0;
  if (iVar1 != 0) {
    if (-1 < (int)*param_2) {
      uVar4 = 1;
      iVar1 = *param_1 + *param_2 * 8;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
LAB_0002ec86:
      FUN_0002d028(param_1[3]);
      return uVar4;
    }
    uVar5 = param_1[1];
    if (param_1[2] < (int)uVar5) {
      if ((int)uVar5 < 1) {
        uVar4 = 1;
        uVar5 = 0;
      }
      else {
        iVar1 = 0;
        uVar2 = 0;
        do {
          if (*(int *)(*param_1 + uVar2 * 8) < 0) {
            *(uint *)(*param_1 + iVar1) = uVar2;
            uVar4 = 1;
            *(undefined4 *)(iVar1 + *param_1 + 4) = 1;
            param_1[2] = param_1[2] + 1;
            uVar5 = uVar2;
            goto LAB_0002ec6c;
          }
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + 8;
        } while (uVar5 != uVar2);
        uVar4 = 1;
      }
    }
    else {
      iVar1 = FUN_000305b0(*param_1,(uVar5 + 1) * 8);
      if (iVar1 == 0) {
        uVar4 = 0;
        goto LAB_0002ec86;
      }
      uVar5 = param_1[1];
      iVar3 = param_1[2];
      *param_1 = iVar1;
      *(uint *)(iVar1 + uVar5 * 8) = uVar5;
      param_1[2] = iVar3 + 1;
      uVar4 = ~uVar5 >> 0x1f;
      *(undefined4 *)(iVar1 + uVar5 * 8 + 4) = 1;
      param_1[1] = uVar5 + 1;
    }
LAB_0002ec6c:
    *param_2 = uVar5;
    FUN_0002d028(param_1[3]);
  }
  return uVar4;
}
