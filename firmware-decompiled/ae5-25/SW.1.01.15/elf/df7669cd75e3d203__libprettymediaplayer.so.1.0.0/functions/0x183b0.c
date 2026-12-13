// 功能：QFunnyMetaDataProvider：更新 数据。
// 名称：updateData
// 地址：0x183b0
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataProvider::updateData(QMap<QString, QVariant>) */

void __thiscall QFunnyMetaDataProvider::updateData(QFunnyMetaDataProvider *this,QMap *param_2)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x48;
  local_1c = "qfunnymetadataprovider.cpp";
  local_18 = "void QFunnyMetaDataProvider::updateData(QVariantMap)";
  local_14 = "default";
  QMessageLogger::debug((char *)&local_24,"D/FPProvider %s(%d):updateData","updateData");
  if (*(int *)(this + 0xc) != *(int *)param_2) {
    QMap<QString,QVariant>::QMap((QMap<QString,QVariant> *)&local_24,param_2);
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = local_24;
    local_24 = uVar1;
    QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_24);
  }
  QMetaDataReaderControl::metaDataChanged();
  return;
}
