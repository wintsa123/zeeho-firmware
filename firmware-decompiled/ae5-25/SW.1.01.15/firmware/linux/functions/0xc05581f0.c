// 功能：功能未能确认；终端的准备路径（tty_prepare_flip_string），调用 __tty_buffer_request_room、__memzero。
// 名称：tty_prepare_flip_string
// 地址：0xc05581f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_prepare_flip_string(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __tty_buffer_request_room(param_1,param_3,1);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x48);
    *param_2 = *(int *)(iVar2 + 4) + iVar2 + 0x18;
    if (-1 < *(int *)(iVar2 + 0x14) << 0x1f) {
      __memzero(*(int *)(iVar2 + 4) + *(int *)(iVar2 + 8) + iVar2 + 0x18,iVar1);
    }
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar1;
  }
  return iVar1;
}
