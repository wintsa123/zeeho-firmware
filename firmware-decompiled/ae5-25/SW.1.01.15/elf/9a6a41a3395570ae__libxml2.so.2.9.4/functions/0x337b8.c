// 功能：功能未能确认；可见对 __xmlLastError 的调用。
// 名称：xmlGetLastError
// 地址：0x337b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlGetLastError(void)

{
  int iVar1;

  iVar1 = __xmlLastError();
  if (*(int *)(iVar1 + 4) == 0) {
    return;
  }
  __xmlLastError();
  return;
}
