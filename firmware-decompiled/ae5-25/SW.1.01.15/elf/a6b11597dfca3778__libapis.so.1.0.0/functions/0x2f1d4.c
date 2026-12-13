// 功能：通过过程链接表转发对 QList::prepend 的调用。
// 名称：prepend
// 地址：0x2f1d4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QList<WifiControl::WifiStaInfo>::prepend(QList<WifiControl::WifiStaInfo> *this,WifiStaInfo *param_1)

{
  prepend(this,param_1);
  return;
}
