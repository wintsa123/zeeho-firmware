// 功能：实现 installEventFilter：处理相关业务逻辑；调用 QObject::installEventFilter、operator_new、FUN_415aeee6、FUN_414d5726、QtSharedPointer::ExternalRefCountData::getAndRef，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：installEventFilter
// 地址：0x415ad3fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::installEventFilter(QObject*) */

void __thiscall QObject::installEventFilter(QObject *this,QObject *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_2c;
  QObject *pQStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_1 != (QObject *)0x0) {
    iVar3 = *(int *)(this + 4);
    if (*(int *)(iVar3 + 0x20) == *(int *)(*(int *)(param_1 + 4) + 0x20)) {
      if (*(int *)(iVar3 + 0x1c) == 0) {
        puVar1 = operator_new(0x18);
        *puVar1 = QArrayData::shared_null;
        puVar1[5] = QArrayData::shared_null;
        puVar1[1] = QListData::shared_null;
        puVar1[2] = QListData::shared_null;
        puVar1[3] = QArrayData::shared_null;
        puVar1[4] = QListData::shared_null;
        *(undefined4 **)(iVar3 + 0x1c) = puVar1;
      }
      local_2c = 0;
      pQStack_28 = (QObject *)0x0;
      FUN_415aeee6(*(int *)(iVar3 + 0x1c) + 0x10,&local_2c);
      FUN_414d5726(&local_2c);
      iVar2 = *(int *)(iVar3 + 0x1c);
      local_2c = QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
      pQStack_28 = param_1;
      FUN_415aeee6(iVar2 + 0x10,&local_2c);
      FUN_414d5726(&local_2c);
      iVar3 = *(int *)(iVar3 + 0x1c);
      local_2c = QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
      pQStack_28 = param_1;
      FUN_415aee20(iVar3 + 0x10,&local_2c);
      FUN_414d5726(&local_2c);
    }
    else {
      local_2c = 1;
      pQStack_28 = (QObject *)0x7f3;
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
      local_20 = "void QObject::installEventFilter(QObject*)";
      local_1c = "default";
      QMessageLogger::warning
                ((char *)&local_2c,
                 "QObject::installEventFilter(): Cannot filter events for objects in a different thread."
                );
    }
  }
  return;
}
