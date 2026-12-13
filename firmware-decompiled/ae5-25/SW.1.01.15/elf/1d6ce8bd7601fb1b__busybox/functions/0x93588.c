// 功能：功能未能确认；函数体调用了 FUN_00039ea8。
// 名称：FUN_00093588
// 地址：0x93588
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00093588(uint param_1)

{
  FUN_00039ea8(param_1 & 0xffff);
  FUN_00039ea8(param_1 >> 0x10);
  return;
}
