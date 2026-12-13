// 功能：功能未能确认；终端的插入路径（__tty_insert_flip_char），调用 __tty_buffer_request_room。
// 名称：__tty_insert_flip_char
// 地址：0xc05583c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __tty_insert_flip_char(int param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar1 = __tty_buffer_request_room(param_1,1,param_3 == 0);
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 0x48);
    iVar2 = *(int *)(iVar3 + 0x14) << 0x1f;
    bVar4 = -1 < iVar2;
    if (bVar4) {
      iVar1 = *(int *)(iVar3 + 8);
      iVar2 = *(int *)(iVar3 + 4) + iVar3 + 0x18;
    }
    if (bVar4) {
      *(char *)(iVar2 + iVar1) = (char)param_3;
    }
    iVar1 = *(int *)(iVar3 + 4);
    *(int *)(iVar3 + 4) = iVar1 + 1;
    *(undefined1 *)(iVar3 + 0x18 + iVar1) = param_2;
  }
  return;
}
