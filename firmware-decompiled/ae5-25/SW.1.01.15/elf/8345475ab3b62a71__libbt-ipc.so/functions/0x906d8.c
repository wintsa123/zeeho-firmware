// 功能：功能未能确认；可见对 __assert_fail、WebRtcSpl_Energy 的调用。
// 名称：FUN_000906d8
// 地址：0x906d8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000906d8(undefined4 param_1,int param_2,short param_3,short *param_4,short *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  int local_14;

  local_14 = 0;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("data_length > 0",
                  "../../blueware/lib_aud_plugin/webrtc/common_audio/vad/vad_filterbank.c",0xa5,
                  "void LogOfEnergy(const int16_t*, int, int16_t, int16_t*, int16_t*)");
  }
  uVar1 = WebRtcSpl_Energy(param_1,param_2,&local_14);
  if (uVar1 == 0) {
    *param_5 = param_3;
    return;
  }
  if ((uVar1 & 0xffff0000) == 0) {
    uVar3 = uVar1 << 0x10;
    iVar2 = 0x18;
    iVar5 = 0x10;
  }
  else {
    iVar5 = 0;
    iVar2 = 8;
    uVar3 = uVar1;
  }
  if ((uVar3 & 0xff000000) == 0) {
    uVar3 = uVar1 << iVar2;
    iVar5 = iVar2;
  }
  if ((uVar3 & 0xf0000000) == 0) {
    iVar5 = iVar5 + 4;
    uVar3 = uVar1 << iVar5;
  }
  if ((uVar3 & 0xc0000000) == 0) {
    iVar5 = iVar5 + 2;
    uVar3 = uVar1 << iVar5;
  }
  if (-1 < (int)uVar3) {
    iVar5 = iVar5 + 1;
  }
  uVar3 = 0x11 - iVar5;
  local_14 = local_14 + uVar3;
  if ((int)uVar3 < 0) {
    uVar1 = uVar1 << (iVar5 - 0x11U & 0xff);
  }
  else {
    uVar1 = uVar1 >> (uVar3 & 0xff);
  }
  uVar3 = ((short)local_14 * 0x6054 >> 9) +
          ((int)((((uVar1 & 0x3fff) >> 4) + 0x3800) * 0x6054) >> 0x13);
  sVar4 = (short)uVar3;
  if ((uVar3 & 0x8000) != 0) {
    sVar4 = 0;
  }
  *param_5 = sVar4 + param_3;
  sVar4 = *param_4;
  if (sVar4 < 0xb) {
    if (local_14 < 0) {
      sVar4 = sVar4 + (short)(uVar1 >> (-local_14 & 0xffU));
    }
    else {
      sVar4 = sVar4 + 0xb;
    }
    *param_4 = sVar4;
  }
  return;
}
