// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGestureManager::registerGestureRecognizer、QMessageLogger::warning、QGesture::gestureType、FUN_41890baa、QMapDataBase::createNode，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_4188e3f4
// 地址：0x4188e3f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4188e3f4(int param_1,int *param_2)

{
  QGesture *this;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  this = (QGesture *)(**(code **)(*param_2 + 8))(param_2,0);
  if (this == (QGesture *)0x0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = 'q';
    local_2c[5] = '\0';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qgesturemanager.cpp";
    local_20 = "Qt::GestureType QGestureManager::registerGestureRecognizer(QGestureRecognizer*)";
    local_1c = "default";
    QMessageLogger::warning
              (local_2c,
               "QGestureManager::registerGestureRecognizer: the recognizer fails to create a gesture object, skipping registration."
              );
    uVar1 = 0;
  }
  else {
    uVar1 = QGesture::gestureType(this);
    if (uVar1 == 0x100) {
      uVar1 = *(int *)(param_1 + 0x28) + 1;
      *(uint *)(param_1 + 0x28) = uVar1;
    }
    FUN_41890baa(param_1 + 8);
    iVar2 = *(int *)(param_1 + 8);
    iVar6 = *(int *)(iVar2 + 0xc);
    iVar4 = iVar2 + 8;
    while (iVar3 = iVar6, iVar3 != 0) {
      if (*(uint *)(iVar3 + 0xc) < uVar1) {
        iVar6 = *(int *)(iVar3 + 8);
      }
      else {
        iVar6 = *(int *)(iVar3 + 4);
      }
      iVar4 = iVar3;
    }
    iVar6 = QMapDataBase::createNode(iVar2,0x14,(QMapNodeBase *)0x4,SUB41(iVar4,0));
    pcVar5 = *(code **)(*(int *)this + 0x10);
    *(uint *)(iVar6 + 0xc) = uVar1;
    *(int **)(iVar6 + 0x10) = param_2;
    (*pcVar5)(this);
  }
  return uVar1;
}
