// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_41b0940c、QThreadStorageData::get、QThreadStorageData::set、operator_new、FUN_41b09ba4，操作全局量 DAT_41bfab98，根据条件分支处理，返回处理结果。
// 名称：FUN_41b09c10
// 地址：0x41b09c10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b09c10(void)

{
  void *pvVar1;
  int *piVar2;

  if (DAT_41bfab98 < -1) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = (void *)FUN_41b0940c();
  }
  piVar2 = (int *)QThreadStorageData::get();
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)QThreadStorageData::set(pvVar1);
  }
  if (*piVar2 == 0) {
    pvVar1 = operator_new(0x2c);
    FUN_41b09ba4();
    *piVar2 = (int)pvVar1;
  }
  return *piVar2;
}
