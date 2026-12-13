// 功能：QLocale：设置 NumberOptions。
// 名称：setNumberOptions
// 地址：0x415016d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::setNumberOptions(QFlags<QLocale::NumberOption>) */

void __thiscall QLocale::setNumberOptions(QLocale *this,undefined2 param_2)

{
  FUN_4150212e();
  *(undefined2 *)(*(int *)this + 8) = param_2;
  return;
}
