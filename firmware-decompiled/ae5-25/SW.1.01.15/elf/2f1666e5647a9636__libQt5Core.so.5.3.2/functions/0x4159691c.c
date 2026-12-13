// 功能：功能未能确认；可见对 isLoaded、load 的调用。
// 名称：resolve
// 地址：0x4159691c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::resolve(char const*) */

void QLibrary::resolve(char *param_1)

{
  int iVar1;

  iVar1 = isLoaded((QLibrary *)param_1);
  if ((iVar1 == 0) && (iVar1 = load((QLibrary *)param_1), iVar1 == 0)) {
    return;
  }
  FUN_4159624c(*(undefined4 *)(param_1 + 8));
  return;
}
