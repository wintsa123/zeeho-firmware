// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0002fc34
// 地址：0x2fc34
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002fc34(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  iVar2 = *param_1;
  do {
    if (iVar2 == 0) {
      return iVar1;
    }
    iVar2 = *(int *)(iVar2 + 4);
    iVar1 = iVar1 + 1;
  } while (iVar2 != *param_1);
  return iVar1;
}
