// 功能：功能未能确认；可见调用方 QLineEdit::inputMask。
// 名称：FUN_418e35a0
// 地址：0x418e35a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_418e35a0(QString *param_1,int param_2)

{
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  if (*(int *)(param_2 + 0x6c) != 0) {
    QString::operator=(param_1,(QString *)(param_2 + 100));
    if (*(short *)(param_2 + 0x68) != 0x20) {
      FUN_418c7fde(param_1,0x3b);
      FUN_418c7fde(param_1,*(undefined2 *)(param_2 + 0x68));
    }
  }
  return param_1;
}
