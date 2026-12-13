// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x54 处的操作。
// 名称：xmlCtxtResetLastError
// 地址：0x3380c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCtxtResetLastError(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    if (*(int *)(param_1 + 0x184) != 0) {
      FUN_00033124(param_1 + 0x180);
      return;
    }
  }
  return;
}
