// 功能：功能未能确认；终端的等待路径（tty_ldisc_ref_wait），调用 ldsem_down_read、ldsem_up_read。
// 名称：tty_ldisc_ref_wait
// 地址：0xc0557a14
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_ldisc_ref_wait(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ldsem_down_read(param_1 + 0x18,0x7fffffff,param_3,param_4,param_4);
  if (*(int *)(param_1 + 0x30) == 0) {
    ldsem_up_read(param_1 + 0x18);
    return 0;
  }
  return *(int *)(param_1 + 0x30);
}
