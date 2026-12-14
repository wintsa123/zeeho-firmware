// 功能：实现 dark：处理相关业务逻辑；调用 QColor::dark、QColor、__aeabi_idiv、light、toHsv，根据条件分支处理，返回处理结果。
// 名称：dark
// 地址：0x41b61828
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::dark(int) const */

int QColor::dark(int param_1)

{
  QColor *in_r1;
  int in_r2;
  undefined1 auStack_28 [10];
  ushort local_1e;

  if (in_r2 < 1) {
    QColor((QColor *)param_1,in_r1);
  }
  else if (in_r2 < 100) {
    __aeabi_idiv(10000,in_r2);
    light(param_1);
  }
  else {
    toHsv();
    local_1e = __aeabi_idiv((uint)local_1e * 100,in_r2);
    convertTo(param_1,auStack_28,*(undefined4 *)in_r1);
  }
  return param_1;
}
