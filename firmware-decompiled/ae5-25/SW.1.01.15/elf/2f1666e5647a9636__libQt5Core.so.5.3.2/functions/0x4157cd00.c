// 功能：功能未能确认；可见将 0x80000000 写入 this 偏移 8 处的操作。
// 名称：data
// 地址：0x4157cd00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::data(int) const */

QPersistentModelIndex * __thiscall
QPersistentModelIndex::data(QPersistentModelIndex *this,int param_1)

{
  int *piVar1;

  if (*(int *)param_1 == 0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 8) = 0x80000000;
  }
  else {
    piVar1 = *(int **)(*(int *)param_1 + 0xc);
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)this = 0;
      *(undefined4 *)(this + 8) = 0x80000000;
    }
    else {
      (**(code **)(*piVar1 + 0x48))();
    }
  }
  return this;
}
