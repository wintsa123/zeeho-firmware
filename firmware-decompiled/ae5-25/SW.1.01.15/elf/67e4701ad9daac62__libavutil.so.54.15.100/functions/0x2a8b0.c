// 功能：实现 av_pix_fmt_desc_get：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x14d，返回处理结果。
// 名称：av_pix_fmt_desc_get
// 地址：0x2a8b0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined1 * av_pix_fmt_desc_get(uint param_1)

{
  if (param_1 < 0x14d) {
    return av_pix_fmt_descriptors + param_1 * 0x14;
  }
  return (undefined1 *)0x0;
}
