// 功能：QImagePixmapCleanupHooks：添加 ImageHook。
// 名称：addImageHook
// 地址：0x41affa9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImagePixmapCleanupHooks::addImageHook(void (*)(long long)) */

void __thiscall
QImagePixmapCleanupHooks::addImageHook(QImagePixmapCleanupHooks *this,_func_void_longlong *param_1)

{
  undefined4 *puVar1;

  if (**(uint **)this < 2) {
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = param_1;
  }
  else {
    puVar1 = (undefined4 *)FUN_41affc54(this,0x7fffffff,1);
    *puVar1 = param_1;
  }
  return;
}
