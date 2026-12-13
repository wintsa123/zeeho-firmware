// 功能：功能未能确认。
// 名称：internalPointer
// 地址：0x4157cc50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::internalPointer() const */

undefined4 __thiscall QPersistentModelIndex::internalPointer(QPersistentModelIndex *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = *(undefined4 *)(*(int *)this + 8);
  }
  return uVar1;
}
