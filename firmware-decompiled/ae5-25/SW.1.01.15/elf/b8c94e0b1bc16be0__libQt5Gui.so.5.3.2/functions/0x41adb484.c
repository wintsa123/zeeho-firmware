// 功能：析构 QPlatformScreen 对象。
// 名称：~QPlatformScreen
// 地址：0x41adb484
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformScreen::~QPlatformScreen() */

QPlatformScreen * __thiscall QPlatformScreen::~QPlatformScreen(QPlatformScreen *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 4);
  *(undefined **)this = &DAT_41bf0d38;
  FUN_41adb61e(&QGuiApplicationPrivate::screen_list,piVar1,0x3274,
               &QGuiApplicationPrivate::screen_list,this,&QGuiApplicationPrivate::screen_list);
  piVar1 = (int *)*piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))();
  }
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete(*(void **)(this + 4));
  }
  return this;
}
