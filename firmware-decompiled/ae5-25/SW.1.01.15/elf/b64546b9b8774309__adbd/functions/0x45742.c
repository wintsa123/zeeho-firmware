// 功能：功能未能确认；函数体调用了 FUN_00075a06。
// 名称：FUN_00045742
// 地址：0x45742
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00045742(int *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00075a06(*(undefined4 *)(*param_1 + 0x18));
  }
  return uVar1;
}
