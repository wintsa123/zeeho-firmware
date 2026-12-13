// 功能：功能未能确认；可见对 d_func 的调用。
// 名称：keyCount
// 地址：0x415a74aa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnumBuilder::keyCount() const */

void QMetaEnumBuilder::keyCount(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar1;

  uVar1 = d_func();
  if ((int)uVar1 == 0) {
    return;
  }
  FUN_415a7dcc((int)uVar1 + 8,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,in_r3);
  return;
}
