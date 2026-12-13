// 功能：功能未能确认；函数体调用了 FUN_000986bc。
// 名称：FUN_00095576
// 地址：0x95576
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00095576(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 == 2) || (param_1 == 0x14)) {
    return param_2;
  }
  uVar1 = FUN_000986bc();
  return uVar1;
}
