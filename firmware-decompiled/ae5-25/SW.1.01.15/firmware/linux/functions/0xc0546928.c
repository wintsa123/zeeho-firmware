// 功能：功能未能确认；可见对 init_wait_entry、prepare_to_wait_event 的调用。
// 名称：lineevent_read
// 地址：0xc0546928
// 组件：Linux
// 反编译器：Ghidra 12.2

int lineevent_read(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iStack_38;
  undefined1 auStack_34 [20];

  iVar2 = *(int *)(param_1 + 0x78);
  if (param_3 < 0x10) {
    iVar2 = -0x16;
  }
  else {
    do {
      if (*(int *)(iVar2 + 0x20) == *(int *)(iVar2 + 0x24)) {
        if ((*(uint *)(param_1 + 0x1c) & 0x800) != 0) break;
        init_wait_entry(auStack_34);
        while (iVar1 = prepare_to_wait_event(iVar2 + 0x14,auStack_34,1),
              *(int *)(iVar2 + 0x20) == *(int *)(iVar2 + 0x24)) {
          if (iVar1 != 0) {
            return iVar1;
          }
          schedule();
        }
        finish_wait(iVar2 + 0x14,auStack_34);
      }
      iVar1 = mutex_lock_interruptible(iVar2 + 0x138);
      if (iVar1 != 0) {
        return -0x200;
      }
      iVar1 = __kfifo_to_user(iVar2 + 0x20,param_2,param_3,&iStack_38);
      mutex_unlock(iVar2 + 0x138);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (iStack_38 != 0) {
        return iStack_38;
      }
    } while (-1 < *(int *)(param_1 + 0x1c) << 0x14);
    iVar2 = -0xb;
  }
  return iVar2;
}
