// 功能：通过过程链接表转发对 QXmlAttributes::append 的调用。
// 名称：append
// 地址：0x1bab4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QXmlAttributes::append
          (QXmlAttributes *this,QString *param_1,QString *param_2,QString *param_3,QString *param_4)

{
  append(this,param_1,param_2,param_3,param_4);
  return;
}
