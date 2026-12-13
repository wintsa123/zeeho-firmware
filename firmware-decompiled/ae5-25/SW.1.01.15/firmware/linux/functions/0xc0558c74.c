// 功能：功能未能确认；终端的关闭路径（tty_port_close_start），调用 tty_hung_up_p、tty_port_close_start_part_0。
// 名称：tty_port_close_start
// 地址：0xc0558c74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_port_close_start(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = tty_hung_up_p(param_3);
  if (iVar1 == 0) {
    uVar2 = tty_port_close_start_part_0(param_1,param_2);
    return uVar2;
  }
  return 0;
}
