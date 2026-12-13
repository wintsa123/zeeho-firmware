// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x4b722
// 组件：libcfeasyconnect.so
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
    FUN_0004a8e4(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0x7fffffff,1);
    FUN_0004a8e4(uVar1,param_1);
  }
  return;
}
