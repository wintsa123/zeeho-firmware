// 功能：实现 errno2result：处理相关业务逻辑；操作全局量 DAT_00023a8c，根据条件分支处理，使用常量 0x192fa3a9，返回处理结果。
// 名称：errno2result
// 地址：0x1edb0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 errno2result(uint param_1)

{
  if (param_1 < 0x70) {
    return *(undefined4 *)(&DAT_00023a8c + param_1 * 4);
  }
  return 0x192fa3a9;
}
