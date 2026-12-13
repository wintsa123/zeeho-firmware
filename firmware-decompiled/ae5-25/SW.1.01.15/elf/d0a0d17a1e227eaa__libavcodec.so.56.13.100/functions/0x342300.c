// 功能：功能未能确认；可见对 av_codec_is_decoder、strcmp 的调用。
// 名称：avcodec_find_decoder_by_name
// 地址：0x342300
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 * avcodec_find_decoder_by_name(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = DAT_00a29e10;
  if (param_1 != (char *)0x0) {
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[0xe]) {
      iVar2 = av_codec_is_decoder(puVar1);
      if ((iVar2 != 0) && (iVar2 = strcmp(param_1,(char *)*puVar1), iVar2 == 0)) {
        return puVar1;
      }
    }
  }
  return (undefined4 *)0x0;
}
