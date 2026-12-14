// 功能：实现 data：处理相关业务逻辑；调用 QPersistentModelIndex::data，根据条件分支处理，读写参数对象字段，返回处理结果。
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
