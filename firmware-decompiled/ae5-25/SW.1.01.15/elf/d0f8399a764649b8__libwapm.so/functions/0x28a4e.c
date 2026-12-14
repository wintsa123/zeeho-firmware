// 功能：实现 WebRtcSpl_Resample22khzTo8khz：处理相关业务逻辑；调用 WebRtcSpl_LPBy2ShortToInt、WebRtcSpl_Resample44khzTo32khz、WebRtcSpl_DownBy2IntToShort，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_Resample22khzTo8khz
// 地址：0x28a4e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample22khzTo8khz(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = param_1 + 0x1b8;
  do {
    WebRtcSpl_LPBy2ShortToInt(param_1,0x6e,param_4 + 0x40,param_3);
    param_1 = param_1 + 0xdc;
    *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_3 + 0x40);
    *(undefined4 *)(param_4 + 0x24) = *(undefined4 *)(param_3 + 0x44);
    *(undefined4 *)(param_4 + 0x28) = *(undefined4 *)(param_3 + 0x48);
    *(undefined4 *)(param_4 + 0x2c) = *(undefined4 *)(param_3 + 0x4c);
    *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(param_3 + 0x50);
    *(undefined4 *)(param_4 + 0x34) = *(undefined4 *)(param_3 + 0x54);
    *(undefined4 *)(param_4 + 0x38) = *(undefined4 *)(param_3 + 0x58);
    *(undefined4 *)(param_4 + 0x3c) = *(undefined4 *)(param_3 + 0x5c);
    *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(param_4 + 0x1d8);
    *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_4 + 0x1dc);
    *(undefined4 *)(param_3 + 0x48) = *(undefined4 *)(param_4 + 0x1e0);
    *(undefined4 *)(param_3 + 0x4c) = *(undefined4 *)(param_4 + 0x1e4);
    *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_4 + 0x1e8);
    *(undefined4 *)(param_3 + 0x54) = *(undefined4 *)(param_4 + 0x1ec);
    *(undefined4 *)(param_3 + 0x58) = *(undefined4 *)(param_4 + 0x1f0);
    *(undefined4 *)(param_3 + 0x5c) = *(undefined4 *)(param_4 + 500);
    WebRtcSpl_Resample44khzTo32khz(param_4 + 0x20,param_4,10);
    WebRtcSpl_DownBy2IntToShort(param_4,0x50,param_2,param_3 + 0x60);
    param_2 = param_2 + 0x50;
  } while (iVar1 != param_1);
  return;
}
