// 功能：功能未能确认；可见调用方 DTLSv1_listen。
// 名称：FUN_00023ce8
// 地址：0x23ce8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00023ce8(int param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  return 1;
}
