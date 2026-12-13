// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：__asan_internal_memcpy
// 地址：0x35c88
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __asan_internal_memcpy(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  if (param_3 == 0) {
    return;
  }
  puVar2 = (undefined1 *)(param_2 + -1);
  puVar1 = (undefined1 *)(param_1 + -1);
  do {
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar2;
  } while (puVar2 != (undefined1 *)(param_2 + param_3 + -1));
  return;
}
