// 功能：功能未能确认；可见对 QMutex、QDateTime 的调用。
// 名称：FUN_4156ccec
// 地址：0x4156ccec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4156ccec(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_4156adc4();
  if (iVar1 != 0) {
    uVar2 = FUN_4156adc4();
    FUN_4156f3b4(uVar2,param_1);
  }
  QMutex::~QMutex((QMutex *)(param_1 + 0x24));
  FUN_4156fdb0(param_1 + 0x1c);
  FUN_4156fdb0(param_1 + 0x18);
  FUN_4156fdb0(param_1 + 0x14);
  FUN_4156fd56(param_1 + 0x10);
  QDateTime::~QDateTime((QDateTime *)(param_1 + 4));
  FUN_414d7bdc(param_1);
  return param_1;
}
