// 功能：返回表达式 *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8) 的值。
// 名称：count
// 地址：0x7735e
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<int>::count() const */

int __thiscall QList<int>::count(QList<int> *this)

{
  return *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8);
}
