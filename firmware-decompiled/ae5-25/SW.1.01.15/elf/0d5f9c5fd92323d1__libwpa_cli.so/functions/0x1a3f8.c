// 功能：实现 random_mac_addr_keep_oui：处理相关业务逻辑；调用 os_get_random，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：random_mac_addr_keep_oui
// 地址：0x1a3f8
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 random_mac_addr_keep_oui(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = os_get_random(param_1 + 3);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    *param_1 = *param_1 & 0xfe | 2;
  }
  return uVar2;
}
