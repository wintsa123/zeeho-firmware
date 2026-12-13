// 功能：功能未能确认；可见对 __xmlSimpleError 的调用。
// 名称：FUN_0008c040
// 地址：0x8c040
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0008c040(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*xmlMalloc)(8);
  if (puVar1 == (undefined4 *)0x0) {
    if (param_1 != 0) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    }
    __xmlSimpleError(0x10,2,0,0,"creating wildcard namespace constraint");
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  return puVar1;
}
