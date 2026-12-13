// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x16a4c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<CCallbacllAdapter<DashTheme04, void> >::append(CCallbacllAdapter<DashTheme04, void> const&)
    */

void __thiscall
QList<CCallbacllAdapter<DashTheme04,void>>::append
          (QList<CCallbacllAdapter<DashTheme04,void>> *this,CCallbacllAdapter *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::append();
    FUN_00169d40(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0x7fffffff,1);
    FUN_00169d40(uVar1,param_1);
  }
  return;
}
