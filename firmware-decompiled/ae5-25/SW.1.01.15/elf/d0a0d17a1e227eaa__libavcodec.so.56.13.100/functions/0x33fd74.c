// 功能：实现 avcodec_align_dimensions：处理相关业务逻辑；调用 av_pix_fmt_desc_get、avcodec_align_dimensions2，根据条件分支处理，读写参数对象字段。
// 名称：avcodec_align_dimensions
// 地址：0x33fd74
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_align_dimensions(int param_1,uint *param_2,undefined4 param_3)

{
  sbyte sVar1;
  int iVar2;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar2 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x8c));
  sVar1 = *(sbyte *)(iVar2 + 5);
  avcodec_align_dimensions2(param_1,param_2,param_3,&local_38);
  local_34 = local_34 << sVar1;
  if (local_2c < local_38) {
    local_2c = local_38;
  }
  if (local_2c < local_34) {
    local_2c = local_34;
  }
  local_30 = local_30 << sVar1;
  if (local_30 < local_2c) {
    local_30 = local_2c;
  }
  *param_2 = -local_30 & (*param_2 + local_30) - 1;
  return;
}
