// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00013b18
// 地址：0x13b18
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

int FUN_00013b18(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = 0;
  do {
    if (param_2 < iVar2) {
      if (iVar1 != 0) {
        iVar1 = iVar1 + -1;
      }
      return iVar1;
    }
    if (*(char *)(param_1 + iVar2) != ' ') {
      iVar1 = iVar1 + 1;
      do {
        iVar2 = iVar2 + 1;
        if (param_2 < iVar2) break;
      } while (*(char *)(param_1 + iVar2) != ' ');
    }
    iVar2 = iVar2 + 1;
  } while( true );
}
