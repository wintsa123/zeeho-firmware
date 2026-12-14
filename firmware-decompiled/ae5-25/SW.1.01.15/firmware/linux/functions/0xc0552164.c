// 功能：tty 文件 poll：paranoia 校验后取 ldisc 引用调用 ldisc->ops->poll，无 ldisc 时返回 0x15d（可读写且挂断/错误）默认掩码
// 名称：tty_poll
// 地址：0xc0552164
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_poll(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  uVar3 = **(undefined4 **)(param_1 + 0x78);
  iVar1 = tty_paranoia_check(uVar3,*(undefined4 *)(param_1 + 0x10),"tty_poll",
                             *(undefined4 **)(param_1 + 0x78),param_4);
  if (iVar1 == 0) {
    piVar2 = (int *)tty_ldisc_ref_wait(uVar3);
    if (piVar2 != (int *)0x0) {
      if (*(code **)(*piVar2 + 0x30) == (code *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*piVar2 + 0x30))(uVar3,param_1,param_2);
      }
      tty_ldisc_deref(piVar2);
      return uVar3;
    }
    uVar3 = 0x15d;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
