// 功能：功能未能确认；可见对 DataMemoryBarrier、QHashData::free_helper 的调用。
// 名称：FUN_415b7948
// 地址：0x415b7948
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415b7948(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  DataMemoryBarrier(0x1f);
  DataMemoryBarrier(0x1f);
  *(undefined4 *)(param_1 + 0xc) = 0;
  piVar3 = (int *)(*(int *)(param_1 + 8) + 0x10 + *(int *)(*(int *)(param_1 + 8) + 8) * 4);
  while( true ) {
    if (piVar3 == (int *)(*(int *)(param_1 + 8) + 0x10 + *(int *)(*(int *)(param_1 + 8) + 0xc) * 4))
    break;
    piVar4 = piVar3 + 1;
    piVar1 = (int *)*piVar3;
    piVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x18))();
    }
  }
  iVar2 = FUN_414d5546(*(int *)(param_1 + 0x10) + 8);
  if (iVar2 == 0) {
    QHashData::free_helper(*(QHashData **)(param_1 + 0x10),FUN_415b79ec + 1);
  }
  iVar2 = FUN_414d5546(*(undefined4 *)(param_1 + 8));
  if (iVar2 == 0) {
    QListData::dispose(*(Data **)(param_1 + 8));
  }
  QReadWriteLock::~QReadWriteLock((QReadWriteLock *)(param_1 + 4));
  FUN_415b7a04(param_1);
  return param_1;
}
