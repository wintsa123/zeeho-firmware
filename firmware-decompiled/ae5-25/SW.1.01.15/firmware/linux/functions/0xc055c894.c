// 功能：功能未能确认；可见对 __tty_insert_flip_char、tty_schedule_flip 的调用。
// 名称：puts_queue
// 地址：0xc055c894
// 组件：Linux
// 反编译器：Ghidra 12.2

void puts_queue(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;

  cVar1 = *param_2;
  while (cVar1 != '\0') {
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x48);
      iVar3 = *(int *)(iVar2 + 4);
      if (*(int *)(iVar2 + 8) <= iVar3) break;
      if ((*(uint *)(iVar2 + 0x14) & 1) == 0) {
        *(undefined1 *)(*(int *)(iVar2 + 8) + iVar2 + 0x18 + iVar3) = 0;
        iVar3 = *(int *)(iVar2 + 4);
      }
      *(int *)(iVar2 + 4) = iVar3 + 1;
      *(char *)(iVar2 + 0x18 + iVar3) = cVar1;
      param_2 = param_2 + 1;
      cVar1 = *param_2;
      if (cVar1 == '\0') goto LAB_c055c8d8;
    }
    __tty_insert_flip_char(param_1,cVar1,0);
    param_2 = param_2 + 1;
    cVar1 = *param_2;
  }
LAB_c055c8d8:
  tty_schedule_flip(param_1);
  return;
}
