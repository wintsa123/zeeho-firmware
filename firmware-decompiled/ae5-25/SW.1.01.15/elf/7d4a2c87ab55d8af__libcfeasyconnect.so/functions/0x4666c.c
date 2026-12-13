// 功能：通过过程链接表转发对 QMapData::findNode 的调用。
// 名称：findNode
// 地址：0x4666c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall
QMapData<QString,QString>::findNode(QMapData<QString,QString> *this,QString *param_1)

{
  findNode(this,param_1);
  return;
}
