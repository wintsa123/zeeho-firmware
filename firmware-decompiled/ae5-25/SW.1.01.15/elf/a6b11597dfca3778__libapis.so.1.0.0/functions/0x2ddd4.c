// 功能：通过过程链接表转发对 QMapData::destroy 的调用。
// 名称：destroy
// 地址：0x2ddd4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::destroy
          (QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *this)

{
  destroy(this);
  return;
}
