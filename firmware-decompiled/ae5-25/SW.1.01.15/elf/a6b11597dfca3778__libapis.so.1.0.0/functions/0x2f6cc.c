// 功能：通过过程链接表转发对 QList::detach 的调用。
// 名称：detach
// 地址：0x2f6cc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<WifiControl::WifiStaInfo>::detach(QList<WifiControl::WifiStaInfo> *this)

{
  detach(this);
  return;
}
