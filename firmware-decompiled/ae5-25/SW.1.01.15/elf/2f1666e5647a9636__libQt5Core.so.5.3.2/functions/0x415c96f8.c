// 功能：QHistoryState：设置 DefaultState。
// 名称：setDefaultState
// 地址：0x415c96f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHistoryState::setDefaultState(QAbstractState*) */

void __thiscall QHistoryState::setDefaultState(QHistoryState *this,QAbstractState *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar4 = *(int *)(this + 4);
  if (param_1 != (QAbstractState *)0x0) {
    iVar1 = QAbstractState::parentState(param_1);
    iVar2 = QAbstractState::parentState((QAbstractState *)this);
    if (iVar1 != iVar2) {
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = -0x4c;
      local_2c[5] = '\0';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qhistorystate.cpp"
      ;
      local_20 = "void QHistoryState::setDefaultState(QAbstractState*)";
      local_1c = "default";
      uVar3 = QAbstractState::parentState((QAbstractState *)this);
      QMessageLogger::warning
                (local_2c,
                 "QHistoryState::setDefaultState: state %p does not belong to this history state\'s group (%p)"
                 ,param_1,uVar3);
      return;
    }
  }
  *(QAbstractState **)(iVar4 + 0x48) = param_1;
  return;
}
