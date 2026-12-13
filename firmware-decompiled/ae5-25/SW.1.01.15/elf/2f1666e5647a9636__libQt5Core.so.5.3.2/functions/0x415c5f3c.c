// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// 名称：FUN_415c5f3c
// 地址：0x415c5f3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415c5f3c(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_1 + -4);
  do {
    puVar1 = puVar1 + 1;
    if ((void *)*puVar1 != (void *)0x0) {
      operator_delete__((void *)*puVar1);
    }
  } while (puVar1 != (undefined4 *)(param_1 + 0xc));
  return param_1;
}
