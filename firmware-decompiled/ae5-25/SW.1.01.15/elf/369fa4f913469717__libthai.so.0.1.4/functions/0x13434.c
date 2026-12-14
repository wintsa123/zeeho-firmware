// 功能：实现 th_winthai2uni：处理相关业务逻辑；操作全局量 DAT_00026510，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：th_winthai2uni
// 地址：0x13434
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

int th_winthai2uni(int param_1)

{
  if (param_1 << 0x18 < 0) {
    param_1 = (&DAT_00026510)[param_1 + -0x80];
  }
  return param_1;
}
