// 功能：功能未能确认；可见对 QIODevice::isOpen、QFileDevice::close 的调用。
// 名称：FUN_415cf93c
// 地址：0x415cf93c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cf93c(QIODevice *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  undefined8 uVar3;

  param_1[0x10] = (QIODevice)0x0;
  uVar3 = QIODevice::isOpen(param_1);
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar2 = extraout_r2;
  if ((int)uVar3 != 0) {
    QFileDevice::close();
    uVar1 = extraout_r1;
    uVar2 = extraout_r2_00;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_415cf880(param_1,uVar1,uVar2,param_4);
  return;
}
