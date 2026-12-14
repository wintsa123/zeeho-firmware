// 功能：实现 text：处理相关业务逻辑；调用 QAction::text、FUN_4186dff2、QString::replace，根据条件分支处理，返回处理结果。
// 名称：text
// 地址：0x4186d30a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::text() const */

void QAction::text(void)

{
  QString *in_r0;
  int in_r1;
  int iVar1;

  iVar1 = *(int *)(in_r1 + 4);
  *(undefined4 *)in_r0 = *(undefined4 *)(iVar1 + 0x48);
  FUN_4186dff2();
  if (*(int *)(*(int *)in_r0 + 4) == 0) {
    QString::operator=(in_r0,(QString *)(iVar1 + 0x4c));
    QString::replace();
  }
  return;
}
