// 功能：QImagePixmapCleanupHooks：添加 PlatformPixmapDestructionHook。
// 名称：addPlatformPixmapDestructionHook
// 地址：0x41affa8a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImagePixmapCleanupHooks::addPlatformPixmapDestructionHook(void (*)(QPlatformPixmap*)) */

void QImagePixmapCleanupHooks::addPlatformPixmapDestructionHook
               (_func_void_QPlatformPixmap_ptr *param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 local_c [8];

  FUN_41affc2e(param_1 + 8,local_c,in_r2,in_r3,param_1);
  return;
}
