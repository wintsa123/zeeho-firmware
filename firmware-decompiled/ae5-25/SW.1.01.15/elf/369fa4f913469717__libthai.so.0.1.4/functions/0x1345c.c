// 功能：功能未能确认；检查条件 param_1 < 0x80。
// 名称：th_uni2tis
// 地址：0x1345c
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

uint th_uni2tis(uint param_1)

{
  if (param_1 < 0x80) {
    return param_1 & 0xff;
  }
  if (param_1 - 0xe00 < 0x60) {
    return (uint)(byte)_th_ctype_tbl[param_1 + 0x1bc];
  }
  return 0xff;
}
