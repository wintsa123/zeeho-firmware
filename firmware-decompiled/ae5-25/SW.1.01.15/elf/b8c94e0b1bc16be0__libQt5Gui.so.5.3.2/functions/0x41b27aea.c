// 功能：功能未能确认；函数体调用了 FUN_41b1daf2。
// 名称：tabs
// 地址：0x41b27aea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextOption::tabs() const */

void QTextOption::tabs(void)

{
  undefined4 *in_r0;
  int in_r1;

  if (*(int *)(in_r1 + 0x10) == 0) {
    *in_r0 = &QListData::shared_null;
  }
  else {
    FUN_41b1daf2();
  }
  return;
}
