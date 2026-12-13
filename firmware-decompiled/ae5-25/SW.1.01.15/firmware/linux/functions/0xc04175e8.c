// 功能：功能未能确认；可见对 down_killable、init_wait_entry 的调用。
// 名称：rpc_fifo_get
// 地址：0xc04175e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rpc_fifo_get(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [20];

  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar3 = *(int *)(param_1 + 0x508);
  if (iVar3 == 0) {
    iVar3 = down_killable(param_1 + 0x50c);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
  }
  else if (*(int *)(param_1 + 0x50c) == 0) {
    iVar4 = param_1 + 0x510;
    init_wait_entry(auStack_2c,0);
    prepare_to_wait_event(iVar4,auStack_2c,2);
    bVar1 = false;
    bVar5 = false;
    if (*(int *)(param_1 + 0x50c) != 0) {
      bVar5 = true;
    }
    do {
      if (bVar1 || bVar5) {
        finish_wait(iVar4,auStack_2c);
        if (iVar3 == 0) {
          printk(&DAT_c074b1e8,*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x30c);
          uVar2 = jiffies_to_msecs(*(undefined4 *)(param_1 + 0x508));
          printk(&DAT_c074b204,uVar2);
          return 0xfffffff8;
        }
        goto LAB_c0417604;
      }
      iVar3 = schedule_timeout(iVar3);
      prepare_to_wait_event(iVar4,auStack_2c,2);
      bVar5 = *(int *)(param_1 + 0x50c) != 0;
      bVar1 = iVar3 == 0;
    } while (!bVar1 || !bVar5);
    finish_wait(iVar4,auStack_2c);
  }
LAB_c0417604:
  if (*(uint *)(param_1 + 0x500) == *(uint *)(param_1 + 0x504)) {
    printk(&DAT_c074b210);
    return 0xffffffff;
  }
  rpc_copy(param_2,(*(uint *)(param_1 + 0x504) & 0xf) * 0x50 + param_1);
  *(int *)(param_1 + 0x504) = *(int *)(param_1 + 0x504) + 1;
  return 0;
}
