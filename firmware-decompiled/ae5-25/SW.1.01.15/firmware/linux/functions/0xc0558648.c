// 功能：功能未能确认；终端的分配路径（tty_port_alloc_xmit_buf），调用 mutex_lock、get_zeroed_page、mutex_unlock。
// 名称：tty_port_alloc_xmit_buf
// 地址：0xc0558648
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_port_alloc_xmit_buf(int param_1)

{
  undefined4 uVar1;

  mutex_lock(param_1 + 0x88);
  if (*(int *)(param_1 + 0x94) == 0) {
    uVar1 = get_zeroed_page(0x24000c0);
    *(undefined4 *)(param_1 + 0x94) = uVar1;
  }
  mutex_unlock(param_1 + 0x88);
  if (*(int *)(param_1 + 0x94) == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
