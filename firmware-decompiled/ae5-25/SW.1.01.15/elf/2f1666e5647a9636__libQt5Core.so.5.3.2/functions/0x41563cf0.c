// 功能：功能未能确认；可见将 param_2 写入 this 偏移 4 处的操作。
// 名称：FUN_41563cf0
// 地址：0x41563cf0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41563cf0(int *param_1,undefined4 param_2,QString *param_3,undefined4 param_4)

{
  QString *this;

  if (*param_1 == 0) {
    this = operator_new(0xc);
    *param_1 = (int)this;
    *(undefined1 **)this = QArrayData::shared_null;
    *(undefined4 *)(this + 4) = param_2;
    QString::operator=(this,param_3);
    *(undefined4 *)(*param_1 + 8) = param_4;
  }
  return;
}
