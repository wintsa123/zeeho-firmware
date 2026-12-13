// 功能：功能未能确认；函数体调用了 FUN_0002fb48。
// 名称：FUN_0001d1d4
// 地址：0x1d1d4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0001d1d4(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0002fb48(param_1 + 0xc);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(iVar1 + 8) + 8) == param_2) break;
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 == *(int *)(param_1 + 0xc)) {
      return 0;
    }
  }
  return iVar1;
}
