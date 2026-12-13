// 功能：功能未能确认；可见循环处理逻辑。
// 名称：WebRtcSpl_MaxAbsValueW16
// 地址：0x28464
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_MaxAbsValueW16(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = 0;
  uVar3 = 0;
  while (sVar2 = (short)uVar3, iVar1 < param_2) {
    uVar4 = (uint)*(short *)(param_1 + iVar1 * 2);
    iVar1 = iVar1 + 1;
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    if (uVar3 < (uVar4 & 0xffff)) {
      uVar3 = uVar4 & 0xffff;
    }
  }
  if (0x7ffe < uVar3) {
    sVar2 = 0x7fff;
  }
  return (int)sVar2;
}
