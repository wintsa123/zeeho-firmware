// 功能：通过过程链接表转发对 QMimeData::setData 的调用。
// 名称：setData
// 地址：0x41863cc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMimeData::setData(QString *param_1,QByteArray *param_2)

{
  setData(param_1,param_2);
  return;
}
