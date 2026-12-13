// 功能：功能未能确认；可见对 fatally_failed、nonfatally_failed 的调用。
// 名称：failed
// 地址：0xba9fe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestPartResult::failed() const */

undefined4 __thiscall testing::TestPartResult::failed(TestPartResult *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fatally_failed(this);
  if ((iVar1 == 0) && (iVar1 = nonfatally_failed(this), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
