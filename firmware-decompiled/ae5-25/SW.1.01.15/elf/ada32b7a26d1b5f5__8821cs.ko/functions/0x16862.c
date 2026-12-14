// 功能：实现 rtw_pn_to_iv：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：rtw_pn_to_iv
// 地址：0x16862
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_pn_to_iv(byte *param_1,byte *param_2,char param_3,undefined4 param_4)

{
  byte bVar1;

  switch(param_4) {
  case 2:
    bVar1 = param_1[1];
    *param_2 = bVar1;
    param_2[1] = bVar1 & 0x7f | 0x20;
    param_2[2] = *param_1;
    break;
  default:
    return 0;
  case 4:
  case 7:
  case 0x14:
  case 0x17:
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    param_2[2] = 0;
  }
  param_2[3] = param_3 << 6 | 0x20;
  param_2[4] = param_1[2];
  param_2[5] = param_1[3];
  param_2[6] = param_1[4];
  param_2[7] = param_1[5];
  return 1;
}
