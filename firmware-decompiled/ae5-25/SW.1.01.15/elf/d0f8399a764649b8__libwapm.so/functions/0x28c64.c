// 功能：实现 WebRtcSpl_Resample48khzTo16khz：处理相关业务逻辑；调用 WebRtcSpl_LPBy2ShortToInt、WebRtcSpl_Resample48khzTo32khz、WebRtcSpl_DownBy2IntToShort，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_Resample48khzTo16khz
// 地址：0x28c64
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample48khzTo16khz(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;

  WebRtcSpl_LPBy2ShortToInt(param_1,0x1e0,param_4 + 0x40,param_3);
  puVar1 = (undefined4 *)(param_4 + 0x20);
  puVar2 = (undefined4 *)(param_3 + 0x40);
  do {
    puVar3 = puVar2 + 1;
    *puVar1 = *puVar2;
    puVar1 = puVar1 + 1;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)(param_3 + 0x60));
  puVar1 = (undefined4 *)(param_4 + 0x7a0);
  puVar2 = (undefined4 *)(param_3 + 0x40);
  do {
    puVar3 = puVar1 + 1;
    *puVar2 = *puVar1;
    puVar1 = puVar3;
    puVar2 = puVar2 + 1;
  } while (puVar3 != (undefined4 *)(param_4 + 0x7c0));
  WebRtcSpl_Resample48khzTo32khz((undefined4 *)(param_4 + 0x20),param_4,0xa0);
  WebRtcSpl_DownBy2IntToShort(param_4,0x140,param_2,(undefined4 *)(param_3 + 0x60));
  return;
}
