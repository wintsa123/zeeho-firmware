// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_00011920
// 地址：0x11920
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00011920(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00012e08();
  close(param_1);
  return uVar1;
}
