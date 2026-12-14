// 功能：实现 WebRtcSpl_Resample8khzTo48khz：处理相关业务逻辑；调用 WebRtcSpl_UpBy2ShortToInt、WebRtcSpl_Resample32khzTo24khz、WebRtcSpl_UpBy2IntToInt、WebRtcSpl_UpBy2IntToShort，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_Resample8khzTo48khz
// 地址：0x28e32
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample8khzTo48khz(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;

  WebRtcSpl_UpBy2ShortToInt(param_1,0x50,param_4 + 0x420,param_3);
  puVar1 = (undefined4 *)(param_4 + 0x400);
  puVar2 = (undefined4 *)(param_3 + 0x20);
  do {
    puVar3 = puVar2 + 1;
    *puVar1 = *puVar2;
    puVar1 = puVar1 + 1;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)(param_3 + 0x40));
  puVar1 = (undefined4 *)(param_4 + 0x680);
  puVar2 = (undefined4 *)(param_3 + 0x20);
  do {
    puVar3 = puVar1 + 1;
    *puVar2 = *puVar1;
    puVar1 = puVar3;
    puVar2 = puVar2 + 1;
  } while (puVar3 != (undefined4 *)(param_4 + 0x6a0));
  WebRtcSpl_Resample32khzTo24khz((undefined4 *)(param_4 + 0x400),param_4 + 0x3c0,0x28);
  WebRtcSpl_UpBy2IntToInt(param_4 + 0x3c0,0x78,param_4,param_3 + 0x40);
  WebRtcSpl_UpBy2IntToShort(param_4,0xf0,param_2,param_3 + 0x60);
  return;
}
