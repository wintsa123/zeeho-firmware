// 功能：功能未能确认；通过 *piVar1 + 0x98 处的函数指针间接调用。
// 名称：flags
// 地址：0x4157cd2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::flags() const */

undefined4 __thiscall QPersistentModelIndex::flags(QPersistentModelIndex *this)

{
  int *piVar1;
  undefined4 uVar2;

  if (*(int *)this == 0) {
    uVar2 = 0;
  }
  else {
    piVar1 = *(int **)(*(int *)this + 0xc);
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x98))();
    }
  }
  return uVar2;
}
