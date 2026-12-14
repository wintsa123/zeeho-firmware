// 功能：实现 metaData：处理相关业务逻辑；调用 QStaticPlugin::metaData、QByteArray::QByteArray、QJsonDocument::fromBinaryData、FUN_414d7bbc、QJsonDocument::object，返回处理结果。
// 名称：metaData
// 地址：0x41593394
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticPlugin::metaData() const */

void QStaticPlugin::metaData(void)

{
  int iVar1;
  int in_r1;
  QJsonDocument aQStack_18 [4];
  QByteArray aQStack_14 [4];

  iVar1 = (**(code **)(in_r1 + 4))();
  QByteArray::QByteArray(aQStack_14,(char *)(iVar1 + 0xc),*(int *)(iVar1 + 0x14) + 8);
  QJsonDocument::fromBinaryData(aQStack_18,aQStack_14,0);
  FUN_414d7bbc(aQStack_14);
  QJsonDocument::object();
  QJsonDocument::~QJsonDocument(aQStack_18);
  return;
}
