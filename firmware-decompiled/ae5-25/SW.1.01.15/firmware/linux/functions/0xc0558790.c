// 功能：功能未能确认；终端的获取路径（tty_port_tty_get），调用 warn_slowpath_null。
// 名称：tty_port_tty_get
// 地址：0xc0558790
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_port_tty_get(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  disableIRQinterrupts();
  iVar4 = *(int *)(param_1 + 0x4c);
  if (iVar4 != 0) {
    piVar3 = (int *)(iVar4 + 4);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + 1;
    if ((iVar2 + 1 < 2) && (DAT_c08347e9 == '\0')) {
      DAT_c08347e9 = '\x01';
      warn_slowpath_null("include/linux/kref.h",0x2e,1,&DAT_c08347e9,param_4);
    }
  }
  return iVar4;
}
