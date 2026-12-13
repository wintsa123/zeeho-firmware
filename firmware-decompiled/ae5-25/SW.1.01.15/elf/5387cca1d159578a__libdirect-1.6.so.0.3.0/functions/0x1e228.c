// 功能：读取并返回 param_1 偏移 0x1c 处的字段。
// 名称：direct_stream_mime
// 地址：0x1e228
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_stream_mime(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}
