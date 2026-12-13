// 功能：调用 operator_new 分配对象存储空间；调用 DataMemoryBarrier 执行内存屏障。
// 名称：FUN_414e183e
// 地址：0x414e183e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e183e(int param_1)

{
  QEventDispatcherUNIX *this;

  this = operator_new(8);
  QEventDispatcherUNIX::QEventDispatcherUNIX(this,(QObject *)0x0);
  DataMemoryBarrier(0x1f);
  *(QEventDispatcherUNIX **)(param_1 + 0x28) = this;
                    /* WARNING: Could not recover jumptable at 0x414e1860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x28) + 0x60))();
  return;
}
