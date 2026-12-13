// 功能：功能未能确认；函数体调用了 FUN_0009ea74、FUN_0008603c。
// 名称：FUN_00098558
// 地址：0x98558
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00098558(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0009ea74(*(undefined4 *)(param_1 + 8));
  FUN_0008603c(param_1);
  return uVar1;
}
