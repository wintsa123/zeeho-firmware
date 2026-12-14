// 功能：实现 animationAt：处理相关业务逻辑；调用 QAnimationGroup::animationAt、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：animationAt
// 地址：0x414d7fe2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationGroup::animationAt(int) const */

undefined4 __thiscall QAnimationGroup::animationAt(QAnimationGroup *this,int param_1)

{
  int iVar1;
  char local_1c [8];
  char *local_14;

  if (-1 < param_1) {
    iVar1 = *(int *)(*(int *)(this + 4) + 0x60);
    if (param_1 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      return *(undefined4 *)(iVar1 + (param_1 + *(int *)(iVar1 + 8)) * 4 + 0x10);
    }
  }
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = -0x7a;
  local_1c[5] = '\0';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qanimationgroup.cpp"
  ;
  QMessageLogger::warning
            (local_1c,"QAnimationGroup::animationAt: index is out of bounds",1,"default",this);
  return 0;
}
