// 功能：通过过程链接表转发对 QMap::~QMap 的调用。
// 名称：~QMap
// 地址：0x4596c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall QMap<int,UIItem>::~QMap(QMap<int,UIItem> *this)

{
  ~QMap(this);
  return;
}
