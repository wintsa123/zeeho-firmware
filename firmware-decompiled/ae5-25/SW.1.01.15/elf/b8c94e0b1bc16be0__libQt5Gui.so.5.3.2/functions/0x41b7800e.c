// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：key
// 地址：0x41b7800e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::key() const */

void QPageSize::key(void)

{
  undefined4 *in_r0;
  int iVar1;
  QPageSize *in_r1;

  iVar1 = isValid(in_r1);
  if (iVar1 == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(*(int *)in_r1 + 4);
    FUN_41ad6a76();
  }
  return;
}
