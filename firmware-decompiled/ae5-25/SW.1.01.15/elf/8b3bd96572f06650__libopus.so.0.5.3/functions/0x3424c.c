// 功能：功能未能确认；可见调用方 opus_multistream_decoder_init。
// 名称：FUN_0003424c
// 地址：0x3424c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 FUN_0003424c(int *param_1)

{
  byte *pbVar1;
  byte *pbVar2;

  if (0xff < param_1[1] + param_1[2]) {
    return 0;
  }
  if (0 < *param_1) {
    pbVar1 = (byte *)((int)param_1 + 0xb);
    pbVar2 = pbVar1 + *param_1;
    do {
      pbVar1 = pbVar1 + 1;
      if (param_1[1] + param_1[2] <= (int)(uint)*pbVar1 && *pbVar1 != 0xff) {
        return 0;
      }
    } while (pbVar1 != pbVar2);
  }
  return 1;
}
