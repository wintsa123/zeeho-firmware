// 功能：实现 Remove：清理、释放相关资源或注销对象；调用 PList::Array::Remove、Node::GetPlist、plist_array_get_item_index、plist_array_remove_item、_M_erase，根据条件分支处理，读写参数对象字段，返回处理结果。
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
