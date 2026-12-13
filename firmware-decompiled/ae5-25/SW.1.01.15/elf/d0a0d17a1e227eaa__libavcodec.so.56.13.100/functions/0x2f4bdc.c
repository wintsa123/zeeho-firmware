// 功能：功能未能确认；可见循环处理逻辑。
// 名称：avcodec_pix_fmt_to_codec_tag
// 地址：0x2f4bdc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avcodec_pix_fmt_to_codec_tag(int param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  piVar1 = (int *)&DAT_00509824;
  do {
    if (param_1 == iVar2) {
      return piVar1[1];
    }
    piVar1 = piVar1 + 2;
    iVar2 = *piVar1;
  } while (-1 < iVar2);
  return 0;
}
