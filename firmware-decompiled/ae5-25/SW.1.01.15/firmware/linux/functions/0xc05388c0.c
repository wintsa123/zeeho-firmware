// 功能：读取 flex_array 指定下标元素内保存的指针值：调用 flex_array_get 取元素地址，元素不存在时返回 0。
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
