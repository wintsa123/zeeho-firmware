// 功能：功能未能确认；可见对 __tty_insert_flip_char、tty_schedule_flip 的调用。
// 名称：put_queue
// 地址：0xc055c92c
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_queue(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar2 = *(int *)(param_1 + 0x48);
  iVar1 = *(int *)(iVar2 + 4);
  iVar3 = *(int *)(iVar2 + 8);
  if (iVar3 <= iVar1) {
    __tty_insert_flip_char(param_1,param_2,0);
    tty_schedule_flip(param_1);
    return;
  }
  bVar4 = (*(uint *)(iVar2 + 0x14) & 1) == 0;
  if (bVar4) {
    iVar3 = iVar3 + iVar2 + 0x18;
  }
  if (bVar4) {
    *(undefined1 *)(iVar3 + iVar1) = 0;
    iVar1 = *(int *)(iVar2 + 4);
  }
  *(int *)(iVar2 + 4) = iVar1 + 1;
  *(undefined1 *)(iVar2 + 0x18 + iVar1) = param_2;
  tty_schedule_flip(param_1);
  return;
}
