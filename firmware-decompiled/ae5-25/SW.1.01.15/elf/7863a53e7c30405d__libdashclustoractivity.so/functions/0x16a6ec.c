// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x16a6ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<CCallbacllAdapter<BoardBottomBar, void> >::append(CCallbacllAdapter<BoardBottomBar, void>
   const&) */

void __thiscall
QList<CCallbacllAdapter<BoardBottomBar,void>>::append
          (QList<CCallbacllAdapter<BoardBottomBar,void>> *this,CCallbacllAdapter *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::append();
    FUN_00169d5a(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0x7fffffff,1);
    FUN_00169d5a(uVar1,param_1);
  }
  return;
}
