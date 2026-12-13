// 功能：功能未能确认；可见对 av_get_channel_layout_nb_channels 的调用。
// 名称：av_channel_layout_extract_channel
// 地址：0x1c8f0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined8 av_channel_layout_extract_channel(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = av_get_channel_layout_nb_channels();
  if (param_3 < iVar1) {
    uVar2 = 0;
    do {
      if (((param_1 >> (uVar2 & 0xff) | param_2 << (0x20 - uVar2 & 0xff) |
           param_2 >> (uVar2 - 0x20 & 0xff)) & 1) != 0) {
        if (param_3 == 0) {
          return CONCAT44(0 << (uVar2 & 0xff) | 1 << (uVar2 - 0x20 & 0xff) |
                          1U >> (0x20 - uVar2 & 0xff),1 << (uVar2 & 0xff));
        }
        param_3 = param_3 + -1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x40);
  }
  return 0;
}
