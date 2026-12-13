// 功能：功能未能确认；可见对 flex_array_get 的调用。
// 名称：flex_array_get_ptr
// 地址：0xc05388c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 flex_array_get_ptr(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)flex_array_get();
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
  }
  return uVar2;
}
