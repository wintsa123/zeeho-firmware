// 功能：功能未能确认；函数体调用了 FUN_414de02c、FUN_4155b368。
// 名称：toStringList
// 地址：0x4155b44c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcessEnvironment::toStringList() const */

void QProcessEnvironment::toStringList(void)

{
  undefined4 *in_r0;
  int *in_r1;
  undefined1 auStack_14 [4];

  if (*in_r1 == 0) {
    *in_r0 = QListData::shared_null;
  }
  else {
    FUN_414de02c(auStack_14,*in_r1 + 0xc);
    FUN_4155b368();
    FUN_4155aa9c(auStack_14);
  }
  return;
}
