// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_0009e9d0
// 地址：0x9e9d0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009e9d0(void)

{
  undefined4 in_cr0;
  undefined4 in_cr13;

  coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_0008cdc4();
  return;
}
