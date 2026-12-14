// 功能：带 tty 锁的 fasync 入口：加 tty_lock，若文件属于 hung_up_tty_fops 返回 -ENOTTY，否则调用 __tty_fasync
// 名称：tty_fasync
// 地址：0xc0551e78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_fasync(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = **(undefined4 **)(param_2 + 0x78);
  tty_lock(uVar2);
  if (*(undefined **)(param_2 + 0x14) == &DAT_c06ec800) {
    uVar1 = 0xffffffe7;
  }
  else {
    uVar1 = __tty_fasync(param_1,param_2,param_3,&DAT_c06ec800,param_4);
  }
  tty_unlock(uVar2);
  return uVar1;
}
