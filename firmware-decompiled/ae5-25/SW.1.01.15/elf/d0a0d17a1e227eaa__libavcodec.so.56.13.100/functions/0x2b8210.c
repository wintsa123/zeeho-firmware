// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：av_parser_next
// 地址：0x2b8210
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_parser_next(int param_1)

{
  if (param_1 == 0) {
    return DAT_0096e9d8;
  }
  return *(undefined4 *)(param_1 + 0x28);
}
