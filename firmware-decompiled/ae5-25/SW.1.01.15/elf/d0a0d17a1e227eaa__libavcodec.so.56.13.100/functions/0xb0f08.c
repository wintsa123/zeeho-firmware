// 功能：实现 avcodec_descriptor_next：处理相关业务逻辑；操作全局量 DAT_005aeba0，根据条件分支处理，读写参数对象字段，使用常量 0x5aeba0、0x55555555、0x18e。
// 名称：avcodec_descriptor_next
// 地址：0xb0f08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined * avcodec_descriptor_next(int param_1)

{
  if (param_1 == 0) {
    return &DAT_005aeba0;
  }
  if ((uint)((param_1 + -0x5aeba0 >> 3) * -0x55555555) < 0x18e) {
    return (undefined *)(param_1 + 0x18);
  }
  return (undefined *)0x0;
}
