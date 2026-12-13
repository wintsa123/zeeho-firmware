// 功能：功能未能确认。
// 名称：WebRtcSpl_MemCpyReversedOrder
// 地址：0x27a72
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_MemCpyReversedOrder(int param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;

  puVar1 = (undefined2 *)(param_1 + 2);
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    puVar1 = puVar1 + -1;
    *puVar1 = *(undefined2 *)(param_2 + iVar2 * 2);
  }
  return;
}
