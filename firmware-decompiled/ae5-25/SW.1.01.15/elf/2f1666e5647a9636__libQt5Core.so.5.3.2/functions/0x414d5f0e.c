// 功能：QVariantAnimation：设置 时长。
// 名称：setDuration
// 地址：0x414d5f0e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::setDuration(int) */

void QVariantAnimation::setDuration(int param_1)

{
  int iVar1;
  int in_r1;
  undefined4 in_r2;
  int iVar2;
  char local_1c [8];
  char *local_14;

  iVar1 = *(int *)(param_1 + 4);
  if (in_r1 < 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = '\b';
    local_1c[5] = '\x02';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qvariantanimation.cpp"
    ;
    QMessageLogger::warning
              (local_1c,"QVariantAnimation::setDuration: cannot set a negative duration");
  }
  else {
    iVar2 = *(int *)(iVar1 + 0xb4);
    if (iVar2 != in_r1) {
      *(int *)(iVar1 + 0xb4) = in_r1;
      FUN_414d5cf0(iVar1,0,in_r2,iVar2,param_1);
    }
  }
  return;
}
