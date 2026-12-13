// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：__asan_unregister_image_globals
// 地址：0x40df8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_unregister_image_globals(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  FUN_000d0d54(__asan_unregister_globals,param_1);
  *param_1 = 0;
  return;
}
