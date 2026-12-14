// 功能：释放 tty_port 的发送缓冲页并置空指针：持 buf_mutex 调 free_pages
// 名称：tty_port_free_xmit_buf
// 地址：0xc05586e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_free_xmit_buf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;

  mutex_lock(param_1 + 0x88);
  uVar1 = extraout_r1;
  uVar2 = extraout_r2;
  if (*(int *)(param_1 + 0x94) != 0) {
    free_pages(*(int *)(param_1 + 0x94),0);
    *(undefined4 *)(param_1 + 0x94) = 0;
    uVar1 = extraout_r1_00;
    uVar2 = extraout_r2_00;
  }
  mutex_unlock(param_1 + 0x88,uVar1,uVar2,param_4);
  return;
}
