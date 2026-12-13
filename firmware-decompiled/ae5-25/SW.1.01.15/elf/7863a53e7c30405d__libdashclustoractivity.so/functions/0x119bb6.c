// 功能：读取 QList 的尺寸。
// 名称：size
// 地址：0x119bb6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<configListItem>::size() const */

int __thiscall QList<configListItem>::size(QList<configListItem> *this)

{
  return *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8);
}
