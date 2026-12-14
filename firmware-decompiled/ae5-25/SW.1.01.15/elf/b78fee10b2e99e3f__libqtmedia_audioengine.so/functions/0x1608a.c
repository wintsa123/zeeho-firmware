// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000168da、FUN_000168b8、QDir::filePath、FUN_000155ae、FUN_000150d4，使用字符串 "Documents"，并访问全局量 LAB_000161a4，根据条件分支处理。
// 名称：FUN_0001608a
// 地址：0x1608a
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QDir * FUN_0001608a(QDir *param_1)

{
  QString *pQVar1;
  int iVar2;
  undefined4 *local_44;
  QDir aQStack_40 [4];
  QFileInfo aQStack_3c [4];
  undefined4 *local_38;
  int local_34;
  QString *local_30;
  QString *pQStack_2c;

  local_44 = &QListData::shared_null;
  FUN_000168da(aQStack_40);
  FUN_000168b8(aQStack_3c,"Documents");
  QDir::filePath((QString *)&local_38);
  FUN_000155ae(&local_44,(QString *)&local_38);
  FUN_000150d4((QString *)&local_38);
  FUN_000150d4(aQStack_3c);
  QDir::~QDir(aQStack_40);
  FUN_000168da(aQStack_40);
  FUN_000168b8(aQStack_3c,"My Documents");
  QDir::filePath((QString *)&local_38);
  FUN_000155ae(&local_44,(QString *)&local_38);
  FUN_000150d4((QString *)&local_38);
  FUN_000150d4(aQStack_3c);
  QDir::~QDir(aQStack_40);
  QDir::homePath();
  FUN_000155ae(&local_44,(QString *)&local_38);
  FUN_000150d4((QString *)&local_38);
  QDir::currentPath();
  FUN_000155ae(&local_44,(QString *)&local_38);
  FUN_000150d4((QString *)&local_38);
  QDir::tempPath();
  FUN_000155ae(&local_44,(QString *)&local_38);
  FUN_000150d4((QString *)&local_38);
  FUN_000169e6((QString *)&local_38,&local_44);
  while( true ) {
    pQVar1 = local_30;
    iVar2 = local_34 + 1;
    if (local_34 != 0) break;
    local_34 = iVar2;
    if (local_30 == pQStack_2c) break;
    do {
      QDir::QDir(aQStack_40,pQVar1);
      iVar2 = QDir::exists();
      if (iVar2 != 0) {
        QFileInfo::QFileInfo(aQStack_3c,pQVar1);
        iVar2 = QFileInfo::isWritable();
        QFileInfo::~QFileInfo(aQStack_3c);
        if (iVar2 != 0) {
          QDir::QDir(param_1,aQStack_40);
          QDir::~QDir(aQStack_40);
          FUN_00015598((QString *)&local_38);
          goto LAB_000161a4;
        }
      }
      QDir::~QDir(aQStack_40);
      local_34 = local_34 + -1;
    } while (local_34 != 0);
    local_30 = local_30 + 4;
    local_34 = 0;
  }
  local_34 = iVar2;
  FUN_00015598((QString *)&local_38);
  local_38 = &QArrayData::shared_null;
  QDir::QDir(param_1,(QString *)&local_38);
  FUN_000150d4((QString *)&local_38);
LAB_000161a4:
  FUN_00015598(&local_44);
  return param_1;
}
