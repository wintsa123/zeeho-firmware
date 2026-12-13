// 功能：功能未能确认；函数体调用了 FUN_4150c784、FUN_414fc2bc。
// 名称：toUtf8
// 地址：0x4150ded8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::toUtf8() const */

void QStringRef::toUtf8(void)

{
  undefined4 *in_r0;
  undefined4 *in_r1;
  undefined8 uVar1;

  uVar1 = FUN_4150c784(*in_r1,&__DT_PLTGOT);
  if ((int)uVar1 == 0) {
    FUN_414fc2bc();
    FUN_415bd30e();
  }
  else {
    *in_r0 = *(undefined4 *)((int)((ulonglong)uVar1 >> 0x20) + 0x2c2c);
  }
  return;
}
