// 功能：实现 Append：设置、写入或发送数据；调用 PList::Array::Append、Structure::UpdateNodeParent、Node::GetPlist、plist_array_append_item、std::allocator<PList::Node*>>::_M_realloc_insert<PList::Node*const&>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Append
// 地址：0x1669c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Array::Append(PList::Node*) */

void __thiscall PList::Array::Append(Array *this,Node *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  Node *local_14 [2];

  if (param_1 == (Node *)0x0) {
    return;
  }
  local_14[0] = (Node *)(**(code **)(*(int *)param_1 + 8))(param_1);
  Structure::UpdateNodeParent((Node *)this);
  uVar3 = *(undefined4 *)(this + 4);
  uVar1 = Node::GetPlist(local_14[0]);
  plist_array_append_item(uVar3,uVar1);
  puVar2 = *(undefined4 **)(this + 0x10);
  if (puVar2 == *(undefined4 **)(this + 0x14)) {
    std::vector<PList::Node*,std::allocator<PList::Node*>>::_M_realloc_insert<PList::Node*const&>
              ((vector<PList::Node*,std::allocator<PList::Node*>> *)(this + 0xc),puVar2,local_14);
    return;
  }
  *puVar2 = local_14[0];
  *(undefined4 **)(this + 0x10) = puVar2 + 1;
  return;
}
