// 功能：实现 moveToThread：复制、移动或整理数据；调用 QObject::moveToThread、FUN_414e1770、operator_new、FUN_414dfa82、QObjectPrivate::moveToThread_helper，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：moveToThread
// 地址：0x415ad52a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::moveToThread(QThread*) */

void __thiscall QObject::moveToThread(QObject *this,QThread *param_1)

{
  QThreadData *pQVar1;
  char *pcVar2;
  QThreadData *pQVar3;
  QThreadData *pQVar4;
  int iVar5;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar5 = *(int *)(this + 4);
  if (*(QThread **)(*(int *)(iVar5 + 0x20) + 0x20) != param_1) {
    if (*(int *)(iVar5 + 8) == 0) {
      if (-1 < (int)((uint)*(byte *)(iVar5 + 0x10) << 0x1f)) {
        pQVar1 = (QThreadData *)FUN_414e1770(1);
        if (param_1 == (QThread *)0x0) {
          pQVar3 = operator_new(0x40);
          FUN_414dfa82(pQVar3,0);
        }
        else {
          pQVar3 = *(QThreadData **)(*(int *)(param_1 + 4) + 100);
        }
        pQVar4 = *(QThreadData **)(iVar5 + 0x20);
        if (((*(int *)(pQVar4 + 0x20) == 0) && (pQVar3 == pQVar1)) || (pQVar4 == pQVar1)) {
          QObjectPrivate::moveToThread_helper();
          FUN_415ae3a0(local_34,pQVar4 + 0x1c,pQVar3 + 0x1c);
          FUN_414df676(pQVar4);
          QObjectPrivate::setThreadData_helper(*(QObjectPrivate **)(this + 4),pQVar4,pQVar3);
          FUN_4155c8d4(local_34);
          FUN_414dfc98(pQVar4);
          FUN_4155c8d4(local_34);
          return;
        }
        local_34[0] = '\x01';
        local_34[1] = '\0';
        local_34[2] = '\0';
        local_34[3] = '\0';
        local_34[4] = -0x43;
        local_34[5] = '\x05';
        local_34[6] = '\0';
        local_34[7] = '\0';
        local_2c =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp"
        ;
        local_28 = "void QObject::moveToThread(QThread*)";
        local_24 = "default";
        QMessageLogger::warning
                  (local_34,
                   "QObject::moveToThread: Current thread (%p) is not the object\'s thread (%p).\nCannot move to target thread (%p)\n"
                   ,*(undefined4 *)(pQVar1 + 0x20),*(int *)(pQVar4 + 0x20),
                   *(undefined4 *)(pQVar3 + 0x20));
        return;
      }
      local_34[4] = -0x4d;
      local_34[5] = '\x05';
      local_34[6] = '\0';
      local_34[7] = '\0';
      pcVar2 = "QObject::moveToThread: Widgets cannot be moved to a new thread";
    }
    else {
      local_34[4] = -0x51;
      local_34[5] = '\x05';
      local_34[6] = '\0';
      local_34[7] = '\0';
      pcVar2 = "QObject::moveToThread: Cannot move objects with a parent";
    }
    local_24 = "default";
    local_28 = "void QObject::moveToThread(QThread*)";
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    QMessageLogger::warning(local_34,pcVar2);
  }
  return;
}
