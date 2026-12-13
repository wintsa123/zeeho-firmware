// 功能：调用 operator_new 分配对象存储空间。
// 名称：init
// 地址：0x41aeb44c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::init() */

void __thiscall QPalette::init(QPalette *this)

{
  void *pvVar1;

  pvVar1 = operator_new(0xfc);
  FUN_41aec40c();
  *(void **)this = pvVar1;
  *(undefined4 *)(this + 4) = 0;
  return;
}
