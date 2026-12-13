// 功能：构造 SetupMenu 对象。
// 名称：SetupMenu
// 地址：0x6621c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMenu::SetupMenu() */

SetupMenu * __thiscall SetupMenu::SetupMenu(SetupMenu *this)

{
  SetupSystemRoot *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  SetupMenu *local_18;
  undefined4 local_14;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 **)(this + 8) = &QMapDataBase::shared_null;
  *(undefined4 **)(this + 0xc) = &QHashData::shared_null;
  local_18 = this;
  this_00 = operator_new(0x18);
  SetupSystemRoot::SetupSystemRoot(this_00);
  local_18 = (SetupMenu *)this_00;
  puVar1 = operator_new(0x10);
  puVar1[3] = this_00;
  puVar1[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<SetupItemWithIcon,QtSharedPointer::NormalDeleter>::
              deleter;
  *puVar1 = 1;
  puVar1[1] = 1;
  local_14 = *(undefined4 *)(this + 4);
  *(undefined4 **)(this + 4) = puVar1;
  uVar2 = *(undefined4 *)this;
  *(SetupMenu **)this = local_18;
  local_18 = (SetupMenu *)uVar2;
  QSharedPointer<SetupItemWithIcon>::~QSharedPointer((QSharedPointer<SetupItemWithIcon> *)&local_18)
  ;
  registerSetupPage(this);
  return this;
}
