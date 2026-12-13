// 功能：功能未能确认；终端的关闭路径（tty_port_close），调用 tty_hung_up_p、tty_port_close_start_part_0、tty_port_shutdown。
// 名称：tty_port_close
// 地址：0xc0558c90
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_close(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = tty_hung_up_p(param_3);
  if ((iVar1 != 0) || (iVar1 = tty_port_close_start_part_0(param_1,param_2), iVar1 == 0)) {
    return;
  }
  tty_port_shutdown(param_1,param_2);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x78) << 0x1f)) {
    disableIRQinterrupts();
    *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) | 2;
  }
  tty_port_close_end(param_1,param_2);
  tty_port_tty_set(param_1,0);
  return;
}
