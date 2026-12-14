// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00011e0c、QSemaphore::acquire，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011c40
// 地址：0x11c40
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00011c40(int *param_1)

{
  int iVar1;

  do {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      return;
    }
    iVar1 = FUN_00011e0c(param_1,iVar1,-iVar1);
  } while (iVar1 == 0);
  QSemaphore::acquire((int)(param_1 + 1));
  return;
}
