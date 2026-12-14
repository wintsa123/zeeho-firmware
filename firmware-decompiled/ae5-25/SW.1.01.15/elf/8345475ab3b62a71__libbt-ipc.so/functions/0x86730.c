// 功能：把远端语音分帧送入 AGC 的数字 VAD：按采样率选择 0x50 或 0xa0 样本块循环处理。
// 名称：WebRtcAgc_AddFarend
// 地址：0x86730
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int WebRtcAgc_AddFarend(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;

  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    if (iVar2 == 8000) {
      if (param_3 == 0x50 || param_3 == 0xa0) {
        sVar4 = 0x50;
        sVar5 = 0x50;
        goto joined_r0x00086796;
      }
    }
    else if (((iVar2 == 16000) || (iVar2 == 32000)) && (param_3 == 0xa0 || param_3 == 0x140)) {
      sVar4 = 0xa0;
      sVar5 = 0xa0;
joined_r0x00086796:
      if (param_3 < 1) {
        return 0;
      }
      iVar2 = 0;
      iVar3 = 0;
      do {
        iVar1 = WebRtcAgc_AddFarendToDigital
                          ((DigitalAgc_t *)(param_1 + 0x65),(short *)(param_2 + iVar2 * 2),sVar5);
        iVar2 = (int)(short)((short)iVar2 + sVar4);
        iVar3 = iVar3 + iVar1;
      } while (iVar2 < param_3);
      return iVar3;
    }
  }
  return -1;
}
