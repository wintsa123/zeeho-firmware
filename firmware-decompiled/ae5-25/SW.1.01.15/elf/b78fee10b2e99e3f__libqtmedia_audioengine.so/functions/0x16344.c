// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001608a、FUN_000161fc、QDir::~QDir、FUN_00015088、QFileInfo::QFileInfo，操作全局量 DAT_00017898，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016344
// 地址：0x16344
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00016344(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_2c;
  QDir aQStack_28 [4];
  undefined4 *local_24;

  local_2c = (undefined4 *)*param_3;
  if (local_2c[1] == 0) {
    FUN_0001608a((QDir *)&local_24);
    FUN_000161fc(param_1,param_2,(QDir *)&local_24,param_4);
    QDir::~QDir((QDir *)&local_24);
  }
  else {
    FUN_00015088();
    QFileInfo::QFileInfo((QFileInfo *)&local_24,(QString *)&local_2c);
    iVar2 = QFileInfo::isRelative();
    QFileInfo::~QFileInfo((QFileInfo *)&local_24);
    if (iVar2 != 0) {
      FUN_0001608a(aQStack_28,param_2);
      QDir::absoluteFilePath((QString *)&local_24);
      puVar1 = local_24;
      local_24 = local_2c;
      local_2c = puVar1;
      FUN_000150d4((QDir *)&local_24);
      QDir::~QDir(aQStack_28);
    }
    QFileInfo::QFileInfo((QFileInfo *)&local_24,(QString *)&local_2c);
    iVar2 = QFileInfo::isDir();
    QFileInfo::~QFileInfo((QFileInfo *)&local_24);
    if (iVar2 == 0) {
      iVar2 = QString::endsWith((QString *)&local_2c,param_4,1);
      if (iVar2 == 0) {
        FUN_000168b8(aQStack_28,&DAT_00017898);
        QString::arg((QDir *)&local_24,aQStack_28,param_4,0,0x20);
        QString::append((QString *)&local_2c);
        FUN_000150d4((QDir *)&local_24);
        FUN_000150d4(aQStack_28);
      }
      *param_1 = local_2c;
      local_2c = &QArrayData::shared_null;
    }
    else {
      QDir::QDir((QDir *)&local_24,(QString *)&local_2c);
      FUN_000161fc(param_1,param_2,(QDir *)&local_24,param_4);
      QDir::~QDir((QDir *)&local_24);
    }
    FUN_000150d4((QString *)&local_2c);
  }
  return param_1;
}
