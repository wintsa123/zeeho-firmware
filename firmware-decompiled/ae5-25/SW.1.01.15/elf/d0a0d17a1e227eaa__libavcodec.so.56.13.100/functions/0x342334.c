// 功能：实现 avcodec_get_name：查询、读取或获取所需数据；调用 avcodec_descriptor_get、av_log、avcodec_find_decoder、avcodec_find_encoder，使用字符串 "none"，根据条件分支处理，返回处理结果。
// 名称：avcodec_get_name
// 地址：0x342334
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

char * avcodec_get_name(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    return "none";
  }
  iVar1 = avcodec_descriptor_get();
  if (iVar1 != 0) {
    return *(char **)(iVar1 + 8);
  }
  av_log(0,0x18,"Codec 0x%x is not in the full list.\n",param_1);
  puVar2 = (undefined4 *)avcodec_find_decoder(param_1);
  if ((puVar2 == (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)avcodec_find_encoder(param_1), puVar2 == (undefined4 *)0x0)) {
    return "unknown_codec";
  }
  return (char *)*puVar2;
}
