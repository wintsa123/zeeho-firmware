// 功能：实现 th_uni2tis：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xe00、0x1bc，返回处理结果。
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
