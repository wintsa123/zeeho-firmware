// 功能：实现 testAttribute：检查条件或比较数据并返回判断结果；调用 QCoreApplication::testAttribute，返回处理结果。
// 名称：testAttribute
// 地址：0x415999ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::testAttribute(Qt::ApplicationAttribute) */

bool QCoreApplication::testAttribute(uint param_1)

{
  return (1 << (param_1 & 0xff) & QCoreApplicationPrivate::attribs) != 0;
}
