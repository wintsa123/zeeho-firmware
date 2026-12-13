// 功能：功能未能确认；终端的发送路径（tty_send_xchar），调用 tty_write_lock、down_read、start_tty。
// 名称：tty_send_xchar
// 地址：0xc0553a28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_send_xchar(int param_1,undefined1 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uStack_11;

  uStack_11 = param_2;
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x60) == 0) {
    bVar1 = *(byte *)(param_1 + 0x124);
    iVar3 = tty_write_lock();
    if (-1 < iVar3) {
      down_read(param_1 + 0x58);
      if ((bVar1 & 1) == 0) {
        (**(code **)(*(int *)(param_1 + 0x10) + 0x1c))(param_1,&uStack_11,1);
      }
      else {
        start_tty(param_1);
        (**(code **)(*(int *)(param_1 + 0x10) + 0x1c))(param_1,&uStack_11,1);
        stop_tty(param_1);
      }
      up_read(param_1 + 0x58);
      tty_write_unlock(param_1);
      return 0;
    }
    uVar2 = 0xfffffe00;
  }
  else {
    down_read(param_1 + 0x58);
    (**(code **)(*(int *)(param_1 + 0x10) + 0x60))(param_1,uStack_11);
    up_read(param_1 + 0x58);
    uVar2 = 0;
  }
  return uVar2;
}
