// 功能：功能未能确认；可见对 detach_helper 的调用。
// 名称：detach
// 地址：0x5187c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<WifiControl::WifiStaInfo>::detach() */

void __thiscall QList<WifiControl::WifiStaInfo>::detach(QList<WifiControl::WifiStaInfo> *this)

{
  if (**(uint **)this < 2) {
    return;
  }
  detach_helper((int)this);
  return;
}
