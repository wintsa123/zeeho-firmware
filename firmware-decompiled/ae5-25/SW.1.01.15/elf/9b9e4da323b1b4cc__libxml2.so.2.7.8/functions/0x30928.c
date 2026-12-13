// 功能：功能未能确认；可见对 __xmlLastError、xmlResetError 的调用。
// 名称：xmlResetLastError
// 地址：0x30928
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlResetLastError(void)

{
  int iVar1;

  iVar1 = __xmlLastError();
  if (*(int *)(iVar1 + 4) == 0) {
    return;
  }
  __xmlLastError();
  xmlResetError();
  return;
}
