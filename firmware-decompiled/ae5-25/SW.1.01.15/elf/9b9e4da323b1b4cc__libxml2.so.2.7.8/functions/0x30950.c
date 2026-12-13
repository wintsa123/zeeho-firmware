// 功能：功能未能确认；可见对 xmlResetError 的调用。
// 名称：xmlCtxtResetLastError
// 地址：0x30950
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCtxtResetLastError(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    if (*(int *)(param_1 + 0x184) != 0) {
      xmlResetError(param_1 + 0x180);
      return;
    }
  }
  return;
}
