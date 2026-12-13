// 功能：功能未能确认；可见对 init_wait_entry、prepare_to_wait_event 的调用。
// 名称：sp_cbdma_wait
// 地址：0xc0419124
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_cbdma_wait(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_24 [20];

  if (*(int *)(param_1 + 0xc) != 0) {
    iVar3 = param_1 + 0x1c;
    init_wait_entry(auStack_24,0);
    iVar2 = 100;
    prepare_to_wait_event(iVar3,auStack_24,2);
    iVar1 = *(int *)(param_1 + 0xc);
    do {
      if (iVar2 == 0 || iVar1 == 0) {
        finish_wait(iVar3,auStack_24);
        if (iVar2 != 0) {
          return 0;
        }
        if (*(int *)(param_1 + 0xc) == 0) {
          printk(&DAT_c074b878);
          return 0;
        }
        return 0xfffffff0;
      }
      iVar2 = schedule_timeout(iVar2);
      prepare_to_wait_event(iVar3,auStack_24,2);
      iVar1 = *(int *)(param_1 + 0xc);
    } while (iVar1 != 0 || iVar2 != 0);
    finish_wait(iVar3,auStack_24);
  }
  return 0;
}
