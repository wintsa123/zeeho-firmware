// 功能：通过过程链接表转发对 QMap::detach 的调用。
// 名称：detach
// 地址：0x2e5ac
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::detach
          (QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *this)

{
  detach(this);
  return;
}
