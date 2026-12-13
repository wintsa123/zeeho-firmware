// 功能：通过过程链接表转发对 QMap::~QMap 的调用。
// 名称：~QMap
// 地址：0x2fdf4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMap<std::__cxx11::string,WifiControl::WifiType>::~QMap
          (QMap<std::__cxx11::string,WifiControl::WifiType> *this)

{
  ~QMap(this);
  return;
}
