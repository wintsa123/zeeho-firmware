// 功能：QXmlInputSource：设置 数据。
// 名称：setData
// 地址：0x22c22
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlInputSource::setData(QByteArray const&) */

void QXmlInputSource::setData(QByteArray *param_1)

{
  code *pcVar1;
  undefined1 auStack_1c [8];

  pcVar1 = *(code **)(*(int *)param_1 + 8);
  (**(code **)(*(int *)param_1 + 0x20))(auStack_1c,param_1);
  (*pcVar1)(param_1,auStack_1c);
  FUN_00021dbe(auStack_1c);
  return;
}
