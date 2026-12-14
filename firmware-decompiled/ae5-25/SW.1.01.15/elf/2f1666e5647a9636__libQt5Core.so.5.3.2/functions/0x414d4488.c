// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractAnimation::direction、QAbstractAnimation::currentLoopTime，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414d4488
// 地址：0x414d4488
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414d4488(int param_1)

{
  int iVar1;
  int iVar2;
  QAbstractAnimation *this;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  iVar4 = 0x7fffffff;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x2c);
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar3) break;
    this = *(QAbstractAnimation **)(iVar2 + (*(int *)(iVar2 + 8) + iVar3) * 4 + 0x10);
    iVar2 = QAbstractAnimation::direction(this);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*(int *)this + 0x30))(this);
      iVar1 = QAbstractAnimation::currentLoopTime(this);
      iVar2 = iVar2 - iVar1;
    }
    else {
      iVar2 = QAbstractAnimation::currentLoopTime(this);
    }
    iVar3 = iVar3 + 1;
    if (iVar2 <= iVar4) {
      iVar4 = iVar2;
    }
  }
  return iVar4;
}
