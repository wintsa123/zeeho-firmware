// 功能：功能未能确认。
// 名称：WebRtcSpl_OnesArrayW16
// 地址：0x27ac0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_OnesArrayW16(int param_1,int param_2)

{
  int iVar1;

  for (iVar1 = 0; (short)iVar1 < param_2; iVar1 = iVar1 + 1) {
    *(undefined2 *)(param_1 + iVar1 * 2) = 1;
  }
  return;
}
