// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d85ec、QAbstractAnimation::currentTime、QAbstractAnimation::currentLoop、FUN_414d54e6、QSequentialAnimationGroupPrivate::animationInsertedAt，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414d8938
// 地址：0x414d8938
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d8938(int param_1,int param_2)

{
  int iVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(param_1 + 100) == 0) {
    FUN_414d85ec(param_1,0);
  }
  if (((*(int *)(param_1 + 0x68) == param_2) &&
      (iVar1 = QAbstractAnimation::currentTime(*(QAbstractAnimation **)(param_1 + 100)), iVar1 == 0)
      ) && (iVar1 = QAbstractAnimation::currentLoop(*(QAbstractAnimation **)(param_1 + 100)),
           iVar1 == 0)) {
    FUN_414d85ec(param_1,param_2,0);
  }
  iVar1 = FUN_414d54e6(param_1 + 0x60,param_1 + 100,0);
  *(int *)(param_1 + 0x68) = iVar1;
  if ((param_2 < iVar1) || (*(int *)(param_1 + 0x54) != 0)) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '\x11';
    local_24[5] = '\x02';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qsequentialanimationgroup.cpp"
    ;
    local_18 = "virtual void QSequentialAnimationGroupPrivate::animationInsertedAt(int)";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,
               "QSequentialGroup::insertAnimation only supports to add animations after the current one."
              );
  }
  return;
}
