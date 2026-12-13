// 功能：功能未能确认；可见对 __tty_insert_flip_char、tty_schedule_flip 的调用。
// 名称：respond_string
// 地址：0xc055fa94
// 组件：Linux
// 反编译器：Ghidra 12.2

void respond_string(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;

  cVar1 = *param_1;
  while (cVar1 != '\0') {
    while( true ) {
      iVar2 = *(int *)(param_2 + 0x48);
      iVar3 = *(int *)(iVar2 + 4);
      if (*(int *)(iVar2 + 8) <= iVar3) break;
      if ((*(uint *)(iVar2 + 0x14) & 1) == 0) {
        *(undefined1 *)(*(int *)(iVar2 + 8) + iVar2 + 0x18 + iVar3) = 0;
        iVar3 = *(int *)(iVar2 + 4);
      }
      *(int *)(iVar2 + 4) = iVar3 + 1;
      *(char *)(iVar2 + 0x18 + iVar3) = cVar1;
      param_1 = param_1 + 1;
      cVar1 = *param_1;
      if (cVar1 == '\0') goto LAB_c055fad8;
    }
    __tty_insert_flip_char(param_2,cVar1,0);
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
LAB_c055fad8:
  tty_schedule_flip(param_2);
  return;
}
