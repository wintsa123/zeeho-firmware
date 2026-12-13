// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf4 处的操作。
// 名称：FUN_000161a0
// 地址：0x161a0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000161a0(int param_1)

{
  int iVar1;

  iVar1 = __cxa_get_globals();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xf4) = 0;
    return;
  }
  iVar1 = __cxa_get_globals();
  *(int *)(param_1 + 0xf4) = iVar1 + 4;
  return;
}
