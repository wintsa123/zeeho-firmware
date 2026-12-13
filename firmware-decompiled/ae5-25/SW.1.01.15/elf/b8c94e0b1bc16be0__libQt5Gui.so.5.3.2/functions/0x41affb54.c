// 功能：QImagePixmapCleanupHooks：移除 ImageHook。
// 名称：removeImageHook
// 地址：0x41affb54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImagePixmapCleanupHooks::removeImageHook(void (*)(long long)) */

void QImagePixmapCleanupHooks::removeImageHook(_func_void_longlong *param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 local_c [8];

  FUN_41affdd6(param_1,local_c,in_r2,in_r3,param_1);
  return;
}
