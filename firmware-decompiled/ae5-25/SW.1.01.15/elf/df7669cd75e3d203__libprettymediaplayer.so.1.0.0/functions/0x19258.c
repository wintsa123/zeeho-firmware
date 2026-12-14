// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMap、QFunnyMetaDataProvider::updateData，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019258
// 地址：0x19258
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00019258(QFunnyMetaDataProvider *param_1,int param_2,int param_3,int param_4)

{
  int iStack_14;
  int iStack_10;

  if (param_3 == 0 && param_2 == 0) {
    iStack_14 = param_2;
    iStack_10 = param_3;
    QMap<QString,QVariant>::QMap((QMap<QString,QVariant> *)&iStack_14,*(QMap **)(param_4 + 4));
    QFunnyMetaDataProvider::updateData(param_1,(QMap<QString,QVariant> *)&iStack_14);
    QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&iStack_14);
  }
  return;
}
