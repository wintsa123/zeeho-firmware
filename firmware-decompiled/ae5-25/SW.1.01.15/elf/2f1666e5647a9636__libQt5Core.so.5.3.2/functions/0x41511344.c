// 功能：功能未能确认；可见对 toLatin1_helper 的调用。
// 名称：toLatin1_helper
// 地址：0x41511344
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toLatin1_helper(QString const&) */

QString * __thiscall QString::toLatin1_helper(QString *this,QString *param_1)

{
  undefined1 *puVar1;

  puVar1 = *(undefined1 **)param_1;
  if (puVar1 == QArrayData::shared_null) {
    *(undefined1 **)this = QArrayData::shared_null;
  }
  else {
    toLatin1_helper(this,puVar1 + *(int *)(puVar1 + 0xc),*(int *)(puVar1 + 4));
  }
  return this;
}
