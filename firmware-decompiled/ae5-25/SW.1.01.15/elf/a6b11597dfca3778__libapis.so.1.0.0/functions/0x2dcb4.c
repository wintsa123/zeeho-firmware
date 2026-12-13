// 功能：通过过程链接表转发对 QMapData::findNode 的调用。
// 名称：findNode
// 地址：0x2dcb4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::findNode
          (QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *this,string *param_1)

{
  findNode(this,param_1);
  return;
}
