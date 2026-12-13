// 功能：功能未能确认；可见循环处理逻辑。
// 名称：WebRtcSpl_MaxAbsValueW32
// 地址：0x284ca
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_MaxAbsValueW32(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = 0;
  uVar1 = 0;
  while (iVar2 < param_2) {
    uVar3 = *(uint *)(param_1 + iVar2 * 4);
    iVar2 = iVar2 + 1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
    }
    if (uVar1 < uVar3) {
      uVar1 = uVar3;
    }
  }
  return;
}
