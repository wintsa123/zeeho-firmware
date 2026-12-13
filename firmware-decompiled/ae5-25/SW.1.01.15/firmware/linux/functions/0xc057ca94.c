// 功能：功能未能确认；可见对 gckOS_MemoryBarrier、gckKERNEL_Notify 的调用。
// 名称：gckHARDWARE_UpdateQueueTail
// 地址：0xc057ca94
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_UpdateQueueTail(int param_1)

{
  int iVar1;

  iVar1 = gckOS_MemoryBarrier(*(undefined4 *)(param_1 + 8));
  if ((-1 < iVar1) && (iVar1 = gckKERNEL_Notify(*(undefined4 *)(param_1 + 4),1,0), -1 < iVar1)) {
    if (iVar1 == 0xb) {
      iVar1 = -0x1b;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
