// 功能：功能未能确认；函数体调用了 FUN_418ffe0e、FUN_418ffdfa。
// 名称：historyTitle
// 地址：0x418ff5be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::historyTitle(int) const */

QTextBrowser * __thiscall QTextBrowser::historyTitle(QTextBrowser *this,int param_1)

{
  undefined1 auStack_28 [4];
  undefined4 *local_24;

  FUN_418ffe0e(auStack_28,*(undefined4 *)(param_1 + 4));
  *(undefined4 **)this = local_24;
  local_24 = &QArrayData::shared_null;
  FUN_418ffdfa(auStack_28);
  return this;
}
