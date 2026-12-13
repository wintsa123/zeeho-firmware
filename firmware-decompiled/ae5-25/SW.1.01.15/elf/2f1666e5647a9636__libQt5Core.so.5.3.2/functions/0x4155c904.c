// 功能：功能未能确认；可见调用方 QProcessEnvironment::systemEnvironment。
// 名称：FUN_4155c904
// 地址：0x4155c904
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_4155c904(QByteArray *param_1,QByteArray *param_2)

{
  *(undefined1 **)param_1 = QArrayData::shared_null;
  QByteArray::operator=(param_1,param_2);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  return param_1;
}
