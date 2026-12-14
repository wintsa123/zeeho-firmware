// 功能：实现 pause：处理相关业务逻辑；调用 QAbstractAnimation::pause、QMessageLogger::warning、FUN_414d4c08，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：pause
// 地址：0x414d4ee0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::pause() */

void QAbstractAnimation::pause(void)

{
  int in_r0;
  char local_1c [8];
  char *local_14;

  if (*(int *)(*(int *)(in_r0 + 4) + 0x40) == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = 'H';
    local_1c[5] = '\x05';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qabstractanimation.cpp"
    ;
    QMessageLogger::warning(local_1c,"QAbstractAnimation::pause: Cannot pause a stopped animation");
  }
  else {
    FUN_414d4c08(*(int *)(in_r0 + 4),1);
  }
  return;
}
