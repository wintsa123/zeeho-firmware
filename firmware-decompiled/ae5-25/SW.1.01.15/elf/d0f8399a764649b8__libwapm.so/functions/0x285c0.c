// 功能：功能未能确认；可见循环处理逻辑。
// 名称：WebRtcSpl_MinValueW32
// 地址：0x285c0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_MinValueW32(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = 1;
  iVar2 = *param_1;
  while ((short)iVar3 < param_2) {
    piVar1 = param_1 + iVar3;
    iVar3 = iVar3 + 1;
    if (*piVar1 <= iVar2) {
      iVar2 = *piVar1;
    }
  }
  return;
}
