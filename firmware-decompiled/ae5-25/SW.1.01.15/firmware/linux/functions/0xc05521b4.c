// 功能：功能未能确认；终端的读取路径（tty_read），调用 tty_paranoia_check、tty_ldisc_ref_wait、tty_ldisc_deref。
// 名称：tty_read
// 地址：0xc05521b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_read(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x10);
  iVar4 = **(int **)(param_1 + 0x78);
  iVar1 = tty_paranoia_check(iVar4,iVar5,"tty_read");
  if ((iVar4 == 0 || iVar1 != 0) || (*(int *)(iVar4 + 0x114) << 0x1e < 0)) {
    iVar1 = -5;
  }
  else {
    piVar2 = (int *)tty_ldisc_ref_wait(iVar4);
    iVar1 = 0;
    if (piVar2 != (int *)0x0) {
      if (*(code **)(*piVar2 + 0x1c) == (code *)0x0) {
        tty_ldisc_deref();
        return -5;
      }
      iVar1 = (**(code **)(*piVar2 + 0x1c))(iVar4,param_1,param_2,param_3);
      tty_ldisc_deref(piVar2);
      if ((0 < iVar1) &&
         (uVar3 = get_seconds(), ((*(uint *)(iVar5 + 0x38) ^ uVar3) & 0xfffffff8) != 0)) {
        *(uint *)(iVar5 + 0x38) = uVar3;
      }
    }
  }
  return iVar1;
}
