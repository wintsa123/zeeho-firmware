// 功能：实现 WebRtcSpl_Resample22khzTo16khz：处理相关业务逻辑；调用 WebRtcSpl_UpBy2ShortToInt、WebRtcSpl_Resample44khzTo32khz、WebRtcSpl_DownBy2IntToShort，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_Resample22khzTo16khz
// 地址：0x28854
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample22khzTo16khz(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = param_1 + 0x1b8;
  do {
    WebRtcSpl_UpBy2ShortToInt(param_1,0x2c,param_4 + 0x40,param_3);
    param_1 = param_1 + 0x58;
    *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_3 + 0x20);
    *(undefined4 *)(param_4 + 0x24) = *(undefined4 *)(param_3 + 0x24);
    *(undefined4 *)(param_4 + 0x28) = *(undefined4 *)(param_3 + 0x28);
    *(undefined4 *)(param_4 + 0x2c) = *(undefined4 *)(param_3 + 0x2c);
    *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(param_3 + 0x30);
    *(undefined4 *)(param_4 + 0x34) = *(undefined4 *)(param_3 + 0x34);
    *(undefined4 *)(param_4 + 0x38) = *(undefined4 *)(param_3 + 0x38);
    *(undefined4 *)(param_4 + 0x3c) = *(undefined4 *)(param_3 + 0x3c);
    *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_4 + 0x180);
    *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_4 + 0x184);
    *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_4 + 0x188);
    *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_4 + 0x18c);
    *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_4 + 400);
    *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(param_4 + 0x194);
    *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(param_4 + 0x198);
    *(undefined4 *)(param_3 + 0x3c) = *(undefined4 *)(param_4 + 0x19c);
    WebRtcSpl_Resample44khzTo32khz(param_4 + 0x20,param_4,8);
    WebRtcSpl_DownBy2IntToShort(param_4,0x40,param_2,param_3 + 0x40);
    param_2 = param_2 + 0x40;
  } while (iVar1 != param_1);
  return;
}
