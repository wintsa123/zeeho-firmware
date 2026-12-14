// 功能：实现 WebRtcSpl_Resample48khzTo8khz：处理相关业务逻辑；调用 WebRtcSpl_DownBy2ShortToInt、WebRtcSpl_LPBy2IntToInt、WebRtcSpl_Resample48khzTo32khz、WebRtcSpl_DownBy2IntToShort，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_Resample48khzTo8khz
// 地址：0x28d82
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample48khzTo8khz(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)(param_4 + 0x400);
  WebRtcSpl_DownBy2ShortToInt(param_1,0x1e0,puVar4,param_3);
  WebRtcSpl_LPBy2IntToInt(puVar4,0xf0,param_4 + 0x40,param_3 + 0x20);
  puVar1 = (undefined4 *)(param_4 + 0x20);
  puVar2 = (undefined4 *)(param_3 + 0x60);
  do {
    puVar3 = puVar2 + 1;
    *puVar1 = *puVar2;
    puVar1 = puVar1 + 1;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)(param_3 + 0x80));
  puVar1 = (undefined4 *)(param_4 + 0x3e0);
  puVar2 = (undefined4 *)(param_3 + 0x60);
  do {
    puVar3 = puVar1 + 1;
    *puVar2 = *puVar1;
    puVar1 = puVar3;
    puVar2 = puVar2 + 1;
  } while (puVar3 != puVar4);
  WebRtcSpl_Resample48khzTo32khz((undefined4 *)(param_4 + 0x20),param_4,0x50);
  WebRtcSpl_DownBy2IntToShort(param_4,0xa0,param_2,(undefined4 *)(param_3 + 0x80));
  return;
}
