// 功能：功能未能确认；通过 *param_1 + 0x34 处的函数指针间接调用。
// 名称：FUN_00072a4c
// 地址：0x72a4c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00072a4c(int *param_1)

{
  int iVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 0x38) == 0)) {
    FUN_00020326(6,0x91,0x96,"pmeth_fn.c",0xa0);
    iVar1 = -2;
  }
  else {
    param_1[4] = 0x20;
    if (*(int *)(*param_1 + 0x34) == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x34))(param_1);
      if (iVar1 < 1) {
        param_1[4] = 0;
      }
    }
  }
  return iVar1;
}
