// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x496cc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QList<spappframework::ImplicitRule>::append(spappframework::ImplicitRule const&) */

void __thiscall
QList<spappframework::ImplicitRule>::append
          (QList<spappframework::ImplicitRule> *this,ImplicitRule *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::append();
    FUN_00049264(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0x7fffffff,1);
    FUN_00049264(uVar1,param_1);
  }
  return;
}
