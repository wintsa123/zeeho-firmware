// 功能：实现 av_pix_fmt_desc_get_id：查询、读取或获取所需数据；操作全局量 PTR_s_bottom_000583e0，根据条件分支处理，读写参数对象字段，使用常量 0x1a03、0x583e4、0x33333333。
// 名称：av_pix_fmt_desc_get_id
// 地址：0x2ad38
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_pix_fmt_desc_get_id(undefined1 *param_1)

{
  int iVar1;
  bool bVar2;

  bVar2 = param_1 < av_pix_fmt_descriptors + 1;
  if ((undefined1 *)((int)&PTR_s_bottom_000583e0 + 3U) < param_1) {
    bVar2 = av_pix_fmt_descriptors + 0x1a03 < param_1;
  }
  if (bVar2) {
    iVar1 = -1;
  }
  else {
    iVar1 = ((int)(param_1 + -0x583e4) >> 2) * -0x33333333;
  }
  return iVar1;
}
