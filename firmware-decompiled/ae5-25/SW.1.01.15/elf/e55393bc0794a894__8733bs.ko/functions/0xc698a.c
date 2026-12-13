// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：phydm_get_l_sig_rate
// 地址：0xc698a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_get_l_sig_rate(undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 8:
    return 0x30;
  case 9:
    return 0x18;
  case 10:
    return 0xc;
  case 0xb:
    return 6;
  case 0xc:
    return 0x36;
  case 0xd:
    return 0x24;
  case 0xe:
    return 0x12;
  case 0xf:
    return 9;
  default:
    return 0xff;
  }
}
