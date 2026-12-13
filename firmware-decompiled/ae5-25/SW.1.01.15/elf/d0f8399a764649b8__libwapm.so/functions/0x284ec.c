// 功能：功能未能确认；可见循环处理逻辑。
// 名称：WebRtcSpl_MaxValueW16
// 地址：0x284ec
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_MaxValueW16(short *param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;

  iVar3 = 1;
  sVar2 = *param_1;
  while ((short)iVar3 < param_2) {
    psVar1 = param_1 + iVar3;
    iVar3 = iVar3 + 1;
    if (sVar2 < *psVar1) {
      sVar2 = *psVar1;
    }
  }
  return;
}
