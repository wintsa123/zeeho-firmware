// 功能：功能未能确认；可见对 kthread_should_stop、rpc_fifo_get 的调用。
// 名称：rpc_res_thread
// 地址：0xc04184bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rpc_res_thread(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_60 [10];
  ushort uStack_56;

  iVar1 = _DAT_c08362f8;
  iVar2 = _DAT_c08362f8 + 0x550;
  *(undefined4 *)(_DAT_c08362f8 + 0x54c) = 0;
  *(int *)(iVar1 + 0x550) = iVar2;
  *(int *)(iVar1 + 0x554) = iVar2;
  *(undefined4 *)(iVar1 + 0x548) = 0;
  while (iVar1 = kthread_should_stop(), iVar1 == 0) {
    iVar1 = rpc_fifo_get(_DAT_c08362f8 + 0x40,auStack_60);
    if ((iVar1 == 0) && (iVar1 = rpc_write_hw(auStack_60), iVar1 != 0)) {
      printk(&DAT_c074b564,uStack_56 & 0xfff);
    }
  }
  return 0;
}
