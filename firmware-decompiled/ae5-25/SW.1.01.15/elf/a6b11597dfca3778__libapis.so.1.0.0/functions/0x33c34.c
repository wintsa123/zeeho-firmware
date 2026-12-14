// 功能：QList<QString>::last()：detach 保证独占后返回最后一个 QString 元素的地址。
// 名称：last
// 地址：0x33c34
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::last() */

int __thiscall QList<QString>::last(QList<QString> *this)

{
  detach(this);
  return *(int *)this + *(int *)(*(int *)this + 0xc) * 4 + 0xc;
}
