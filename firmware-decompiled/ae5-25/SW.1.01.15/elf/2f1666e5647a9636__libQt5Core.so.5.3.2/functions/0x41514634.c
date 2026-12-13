// 功能：QTimeLine：设置 Paused。
// 名称：setPaused
// 地址：0x41514634
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::setPaused(bool) */

void __thiscall QTimeLine::setPaused(QTimeLine *this,bool param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  iVar3 = *(int *)(this + 4);
  iVar2 = *(int *)(iVar3 + 0x7c);
  if (iVar2 == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x1c;
    local_1c[5] = '\x02';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qtimeline.cpp";
    local_10 = "void QTimeLine::setPaused(bool)";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QTimeLine::setPaused: Not running");
  }
  else {
    if (param_1) {
      if (iVar2 == 1) {
        return;
      }
      *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar3 + 0x70);
      QObject::killTimer((QObject *)this,*(int *)(iVar3 + 0x74));
      uVar1 = 1;
      *(undefined4 *)(iVar3 + 0x74) = 0;
    }
    else {
      if (iVar2 != 1) {
        return;
      }
      uVar1 = QObject::startTimer((QObject *)this,*(undefined4 *)(iVar3 + 100));
      *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar3 + 0x70);
      *(undefined4 *)(iVar3 + 0x74) = uVar1;
      QElapsedTimer::start((QElapsedTimer *)(iVar3 + 0x40));
      uVar1 = 2;
    }
    FUN_4151473a(iVar3,uVar1);
  }
  return;
}
