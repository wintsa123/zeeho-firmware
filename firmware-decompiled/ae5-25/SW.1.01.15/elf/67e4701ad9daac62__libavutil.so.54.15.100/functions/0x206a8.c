// 功能：实现 av_get_colorspace_name：查询、读取或获取所需数据；操作全局量 DAT_00057b80，根据条件分支处理，返回处理结果。
// 名称：av_get_colorspace_name
// 地址：0x206a8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_get_colorspace_name(uint param_1)

{
  if (param_1 < 9) {
    return *(undefined4 *)(&DAT_00057b80 + param_1 * 4);
  }
  return 0;
}
