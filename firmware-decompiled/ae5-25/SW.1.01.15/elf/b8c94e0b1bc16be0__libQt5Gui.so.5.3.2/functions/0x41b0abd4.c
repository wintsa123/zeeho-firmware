// 功能：功能未能确认；可见对 QFont、detach 的调用。
// 名称：resolve
// 地址：0x41b0abd4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::resolve(QFont const&) const */

QFont * QFont::resolve(QFont *param_1)

{
  int iVar1;
  QFont *in_r1;
  QFont *in_r2;
  QFont *local_20;
  QFont *local_1c;

  local_20 = param_1;
  local_1c = in_r1;
  iVar1 = operator==(in_r1,in_r2);
  if ((iVar1 == 0) ||
     (((*(int *)(in_r1 + 4) != *(int *)(in_r2 + 4) && (*(int *)(in_r1 + 4) != 0)) ||
      (*(int *)(*(int *)in_r1 + 0x30) != *(int *)(*(int *)in_r2 + 0x30))))) {
    QFont((QFont *)&local_20,in_r1);
    detach((QFont *)&local_20);
    QFontPrivate::resolve((QFontPrivate *)local_20,*(uint *)(in_r1 + 4),*(QFontPrivate **)in_r2);
  }
  else {
    QFont((QFont *)&local_20,in_r2);
    local_1c = *(QFont **)(in_r1 + 4);
  }
  QFont(param_1,(QFont *)&local_20);
  ~QFont((QFont *)&local_20);
  return param_1;
}
