// 功能：实现 avcodec_find_encoder_by_name：查询、读取或获取所需数据；调用 av_codec_is_encoder、strcmp，操作全局量 DAT_00a29e10，根据条件分支处理，包含循环遍历。
// 名称：avcodec_find_encoder_by_name
// 地址：0x342288
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 * avcodec_find_encoder_by_name(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = DAT_00a29e10;
  if (param_1 != (char *)0x0) {
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[0xe]) {
      iVar2 = av_codec_is_encoder(puVar1);
      if ((iVar2 != 0) && (iVar2 = strcmp(param_1,(char *)*puVar1), iVar2 == 0)) {
        return puVar1;
      }
    }
  }
  return (undefined4 *)0x0;
}
