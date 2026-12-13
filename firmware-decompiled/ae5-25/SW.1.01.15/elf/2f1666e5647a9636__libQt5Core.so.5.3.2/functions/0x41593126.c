// 功能：功能未能确认；可见对 QJsonObject::QJsonObject 的调用。
// 名称：metaData
// 地址：0x41593126
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::metaData() const */

void QPluginLoader::metaData(void)

{
  QJsonObject *in_r0;
  int in_r1;

  if (*(int *)(in_r1 + 8) == 0) {
    QJsonObject::QJsonObject(in_r0);
  }
  else {
    QJsonObject::QJsonObject(in_r0,(QJsonObject *)(*(int *)(in_r1 + 8) + 0x1c));
  }
  return;
}
