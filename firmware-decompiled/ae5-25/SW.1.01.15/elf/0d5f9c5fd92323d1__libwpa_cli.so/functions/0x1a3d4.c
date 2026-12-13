// 功能：功能未能确认；可见对 os_get_random 的调用。
// 名称：random_mac_addr
// 地址：0x1a3d4
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 random_mac_addr(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = os_get_random(param_1,6);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    *param_1 = *param_1 & 0xfe | 2;
  }
  return uVar2;
}
