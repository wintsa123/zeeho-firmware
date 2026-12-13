// 功能：功能未能确认；检查条件 param_1 < 0xf。
// 名称：av_hash_names
// 地址：0x21478
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_hash_names(uint param_1)

{
  if (param_1 < 0xf) {
    return *(undefined4 *)(&DAT_00057ba4 + param_1 * 8);
  }
  return 0;
}
