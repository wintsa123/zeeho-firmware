// 功能：功能未能确认；函数体调用了 FUN_41ad6a76。
// 名称：familyName
// 地址：0x41b4fd98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::familyName() const */

void QRawFont::familyName(void)

{
  undefined4 *in_r0;
  undefined4 *in_r1;

  if (*(int *)*in_r1 == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(*(int *)*in_r1 + 0xc);
    FUN_41ad6a76();
  }
  return;
}
