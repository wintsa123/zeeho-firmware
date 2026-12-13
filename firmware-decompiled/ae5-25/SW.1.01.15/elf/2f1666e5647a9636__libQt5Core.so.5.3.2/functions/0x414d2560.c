// 功能：通过过程链接表转发对 QTranslator::load 的调用。
// 名称：load
// 地址：0x414d2560
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QTranslator::load(QTranslator *this,QString *param_1,QString *param_2,QString *param_3,
                 QString *param_4)

{
  load(this,param_1,param_2,param_3,param_4);
  return;
}
