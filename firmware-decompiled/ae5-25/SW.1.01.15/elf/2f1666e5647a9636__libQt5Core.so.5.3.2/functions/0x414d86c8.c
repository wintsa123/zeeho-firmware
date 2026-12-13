// 功能：功能未能确认；可见对 QMessageLogger::warning、QPauseAnimation::QPauseAnimation 的调用。
// 名称：insertPause
// 地址：0x414d86c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialAnimationGroup::insertPause(int, int) */

QPauseAnimation * __thiscall
QSequentialAnimationGroup::insertPause(QSequentialAnimationGroup *this,int param_1,int param_2)

{
  int iVar1;
  QPauseAnimation *this_00;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((param_1 < 0) || (iVar1 = FUN_414d8e6e(*(int *)(this + 4) + 0x60), iVar1 < param_1)) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = '%';
    local_2c[5] = '\x01';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    this_00 = (QPauseAnimation *)0x0;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qsequentialanimationgroup.cpp"
    ;
    local_20 = "QPauseAnimation* QSequentialAnimationGroup::insertPause(int, int)";
    local_1c = "default";
    QMessageLogger::warning
              (local_2c,"QSequentialAnimationGroup::insertPause: index is out of bounds");
  }
  else {
    this_00 = operator_new(8);
    QPauseAnimation::QPauseAnimation(this_00,param_2,(QObject *)0x0);
    QAnimationGroup::insertAnimation((QAnimationGroup *)this,param_1,(QAbstractAnimation *)this_00);
  }
  return this_00;
}
