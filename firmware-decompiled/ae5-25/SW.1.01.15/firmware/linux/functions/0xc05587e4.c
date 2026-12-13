// 功能：功能未能确认；终端的设置路径（tty_port_tty_set），调用 tty_kref_put、warn_slowpath_null。
// 名称：tty_port_tty_set
// 地址：0xc05587e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_tty_set(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  disableIRQinterrupts();
  tty_kref_put(*(undefined4 *)(param_1 + 0x4c));
  if (param_2 != 0) {
    piVar3 = (int *)(param_2 + 4);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + 1;
    if ((iVar2 + 1 < 2) && (DAT_c08347e9 == '\0')) {
      DAT_c08347e9 = '\x01';
      warn_slowpath_null("include/linux/kref.h",0x2e);
    }
  }
  *(int *)(param_1 + 0x4c) = param_2;
  return;
}
