// 功能：读取 enc_pwdtype。
// 名称：get_enc_pwdtype
// 地址：0x18cc8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 get_enc_pwdtype(void)

{
  if (DAT_00131238 == 0xeb) {
    return 0xaf;
  }
  if (DAT_00131238 == 0xec) {
    return 0xae;
  }
  if (DAT_00131238 == 0xed) {
    return 0xac;
  }
  if (DAT_00131238 == 0xee) {
    return 0xad;
  }
  if (DAT_00131238 == 0xe9) {
    return 0xa9;
  }
  if (DAT_00131238 == 0xef) {
    return 0xaa;
  }
  if (DAT_00131238 == 0x1ea) {
    return 0xa0;
  }
  if (DAT_00131238 == 0xc0) {
    return 0xb0;
  }
  if (DAT_00131238 == 0xc1) {
    return 0xb1;
  }
  if (DAT_00131238 == 0xc2) {
    return 0xb2;
  }
  if (DAT_00131238 == 0xc3) {
    return 0xb3;
  }
  if (DAT_00131238 == 0xc4) {
    return 0xb4;
  }
  if (DAT_00131238 == 0xc5) {
    return 0xb5;
  }
  if (DAT_00131238 == 0xc6) {
    return 0xb6;
  }
  if (DAT_00131238 == 199) {
    return 0xb7;
  }
  if (DAT_00131238 == 200) {
    return 0xb8;
  }
  if (DAT_00131238 == 0xc9) {
    return 0xb9;
  }
  return 0;
}
