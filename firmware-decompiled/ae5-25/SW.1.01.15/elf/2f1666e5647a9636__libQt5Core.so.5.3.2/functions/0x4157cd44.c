// 功能：功能未能确认。
// 名称：model
// 地址：0x4157cd44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::model() const */

undefined4 __thiscall QPersistentModelIndex::model(QPersistentModelIndex *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = *(undefined4 *)(*(int *)this + 0xc);
  }
  return uVar1;
}
