// 功能：功能未能确认；可见对 detach 的调用。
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
