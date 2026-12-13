// 功能：功能未能确认；可见对 l2cap_disconnect 的调用。
// 名称：FUN_0006af32
// 地址：0x6af32
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0006af32(undefined4 param_1,int param_2)

{
  undefined2 uVar1;

  uVar1 = *(undefined2 *)(param_2 + 0x10);
  FUN_0006ae3c(param_2);
  l2cap_disconnect(uVar1,0x13);
  return;
}
