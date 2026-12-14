// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4157748e、QSystemError::toString、QAbstractFileEngine::setError、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41576454
// 地址：0x41576454
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41576454(QAbstractFileEngine *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar2 = *(int *)(param_1 + 4);
  local_20 = 0;
  uStack_1c = 0;
  iVar1 = FUN_4157748e(iVar2 + 0x10,&local_20);
  *(undefined4 *)(iVar2 + 0x28) = 0;
  if (iVar1 == 0) {
    QSystemError::toString();
    QAbstractFileEngine::setError(param_1,9,auStack_24);
    FUN_414d7bdc(auStack_24);
  }
  return iVar1;
}
