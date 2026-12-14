// 功能：实现 isValid：检查条件或比较数据并返回判断结果；调用 QPersistentModelIndex::isValid、FUN_4157fc0e，根据条件分支处理，返回处理结果。
// 名称：isValid
// 地址：0x4157cd4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::isValid() const */

void __thiscall QPersistentModelIndex::isValid(QPersistentModelIndex *this)

{
  if (*(int *)this == 0) {
    return;
  }
  FUN_4157fc0e();
  return;
}
