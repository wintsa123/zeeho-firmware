// 功能：功能未能确认；可见对 tty_schedule_flip、__tty_insert_flip_char 的调用。
// 名称：fn_send_intr
// 地址：0xc055c8e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fn_send_intr(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x48);
  if ((*(uint *)(iVar2 + 0x14) & 1) == 0) {
    if (*(int *)(iVar2 + 4) < *(int *)(iVar2 + 8)) {
      *(undefined1 *)(*(int *)(iVar2 + 4) + iVar2 + 0x18 + *(int *)(iVar2 + 8)) = 1;
      iVar1 = *(int *)(iVar2 + 4);
      *(int *)(iVar2 + 4) = iVar1 + 1;
      *(undefined1 *)(iVar2 + 0x18 + iVar1) = 0;
      tty_schedule_flip(param_1);
      return;
    }
  }
  __tty_insert_flip_char(param_1,0,1);
  tty_schedule_flip(param_1);
  return;
}
