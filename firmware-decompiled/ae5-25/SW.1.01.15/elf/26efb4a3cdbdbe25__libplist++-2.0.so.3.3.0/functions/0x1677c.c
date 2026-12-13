// 功能：功能未能确认；可见对 Node::GetPlist、plist_array_get_item_index 的调用。
// 名称：Remove
// 地址：0x1677c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Array::Remove(PList::Node*) */

void __thiscall PList::Array::Remove(Array *this,Node *param_1)

{
  int iVar1;

  if (param_1 == (Node *)0x0) {
    return;
  }
  Node::GetPlist(param_1);
  iVar1 = plist_array_get_item_index();
  if (iVar1 == -1) {
    return;
  }
  plist_array_remove_item(*(undefined4 *)(this + 4),iVar1);
  std::vector<PList::Node*,std::allocator<PList::Node*>>::_M_erase
            ((vector<PList::Node*,std::allocator<PList::Node*>> *)(this + 0xc),
             *(int *)(this + 0xc) + iVar1 * 4);
                    /* WARNING: Could not recover jumptable at 0x000167b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 4))(param_1);
  return;
}
