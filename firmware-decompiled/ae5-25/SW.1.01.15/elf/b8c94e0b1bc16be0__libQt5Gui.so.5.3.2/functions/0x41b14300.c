// 功能：实现 standardSizes：处理相关业务逻辑；调用 QFontDatabase::standardSizes，返回处理结果，反编译提示：通过 *piVar1 + 0x40 处的函数指针间接调用。
// 名称：standardSizes
// 地址：0x41b14300
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::standardSizes() */

QFontDatabase * __thiscall QFontDatabase::standardSizes(QFontDatabase *this)

{
  int *piVar1;

  piVar1 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
  (**(code **)(*piVar1 + 0x40))(this,piVar1);
  return this;
}
