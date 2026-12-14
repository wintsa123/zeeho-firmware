// 功能：QList<WifiStaInfo> 的写时复制入口：共享引用计数小于 2 直接返回，否则调用 detach_helper 复制数据。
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
