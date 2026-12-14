// 功能：tty 缓冲清理入口：调用 tty_check_change 校验进程组权限，取 ldisc 引用后执行 __tty_perform_flush，完成后释放引用
// 名称：tty_perform_flush
// 地址：0xc0557330
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_perform_flush(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = tty_check_change();
  if (iVar1 == 0) {
    iVar2 = tty_ldisc_ref_wait(param_1);
    iVar1 = __tty_perform_flush(param_1,param_2);
    if (iVar2 != 0) {
      tty_ldisc_deref(iVar2);
      return iVar1;
    }
  }
  return iVar1;
}
