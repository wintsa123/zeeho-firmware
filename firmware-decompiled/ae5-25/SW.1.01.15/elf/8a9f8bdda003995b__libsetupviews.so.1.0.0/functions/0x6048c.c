// 功能：通过过程链接表转发对 QHash::detach 的调用。
// 名称：detach
// 地址：0x6048c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QHash<int,float>::detach(QHash<int,float> *this)

{
  detach(this);
  return;
}
