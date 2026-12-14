// 功能：实现 column：处理相关业务逻辑；调用 QPersistentModelIndex::column，根据条件分支处理，返回处理结果。
// 名称：column
// 地址：0x4157cc42
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::column() const */

undefined4 __thiscall QPersistentModelIndex::column(QPersistentModelIndex *this)

{
  if (*(int *)this == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)this + 4);
}
