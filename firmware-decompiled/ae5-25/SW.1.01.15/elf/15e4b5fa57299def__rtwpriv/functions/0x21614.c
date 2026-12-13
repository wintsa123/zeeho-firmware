// 功能：功能未能确认；可见返回表达式 iVar3 + iVar1。
// 名称：FUN_00021614
// 地址：0x21614
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00021614(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_c;

  iVar3 = 0;
  piVar2 = (int *)(param_1 + 0x14);
  while( true ) {
    if ((int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10) <= piVar2) {
      return iVar3;
    }
    local_c = *piVar2;
    if (local_c != 0) break;
    iVar3 = iVar3 + 0x20;
    piVar2 = piVar2 + 1;
  }
  iVar1 = FUN_00011050(&local_c);
  return iVar3 + iVar1;
}
