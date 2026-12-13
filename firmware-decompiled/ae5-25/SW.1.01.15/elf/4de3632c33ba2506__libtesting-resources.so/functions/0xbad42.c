// 功能：功能未能确认；可见对 Skipped、Failed 的调用。
// 名称：Passed
// 地址：0xbad42
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::Passed() const */

undefined4 __thiscall testing::TestResult::Passed(TestResult *this)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = Skipped(this);
  if ((cVar1 == '\x01') || (cVar1 = Failed(this), cVar1 == '\x01')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
