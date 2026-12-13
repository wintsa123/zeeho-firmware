// 功能：功能未能确认；通过 *param_1 + 0x4c 处的函数指针间接调用。
// 名称：FUN_00072b92
// 地址：0x72b92
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00072b92(int *param_1)

{
  int iVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 0x50) == 0)) {
    FUN_00020326(6,0x8b,0x96,"pmeth_fn.c",0xc5);
    iVar1 = -2;
  }
  else {
    param_1[4] = 0x100;
    if (*(int *)(*param_1 + 0x4c) == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x4c))(param_1);
      if (iVar1 < 1) {
        param_1[4] = 0;
      }
    }
  }
  return iVar1;
}
