// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：indexIn
// 地址：0x41509da6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::indexIn(QString const&, int, QRegExp::CaretMode) const */

undefined4 __thiscall QRegExp::indexIn(QRegExp *this,int *param_1,int param_2,int param_4)

{
  int extraout_r2;
  int iVar1;
  int iVar2;

  FUN_41508e7c(*(undefined4 *)this);
  iVar2 = *param_1;
  iVar1 = extraout_r2;
  if (param_2 < 0) {
    iVar1 = *(int *)(iVar2 + 4);
  }
  if (param_2 < 0) {
    param_2 = param_2 + iVar1;
  }
  iVar1 = 0;
  if ((param_4 != 0) && (iVar1 = param_2, param_4 != 1)) {
    iVar1 = -1;
  }
  FUN_41509aa6(*(int *)this + 0x1c,*(int *)(iVar2 + 0xc) + iVar2,*(undefined4 *)(iVar2 + 4),param_2,
               *(undefined1 *)(*(int *)this + 0x10),0,iVar1);
  return **(undefined4 **)(*(int *)this + 100);
}
