// 功能：实现 Insert：设置、写入或发送数据；调用 PList::Array::Insert、Structure::UpdateNodeParent、Node::GetPlist、plist_array_insert_item、std::allocator<PList::Node*>>::_M_realloc_insert<PList::Node*const&>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Insert
// 地址：0x166ec
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Array::Insert(PList::Node*, unsigned int) */

void __thiscall PList::Array::Insert(Array *this,Node *param_1,uint param_2)

{
  Node *pNVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *__src;
  size_t __n;
  undefined4 uVar4;
  int iVar5;
  Node *local_1c;

  if (param_1 == (Node *)0x0) {
    return;
  }
  local_1c = (Node *)(**(code **)(*(int *)param_1 + 8))(param_1);
  Structure::UpdateNodeParent((Node *)this);
  uVar4 = *(undefined4 *)(this + 4);
  uVar2 = Node::GetPlist(local_1c);
  plist_array_insert_item(uVar4,uVar2,param_2);
  pNVar1 = local_1c;
  iVar5 = *(int *)(this + 0xc);
  puVar3 = *(undefined4 **)(this + 0x10);
  __src = (undefined4 *)(iVar5 + param_2 * 4);
  if (puVar3 == *(undefined4 **)(this + 0x14)) {
    std::vector<PList::Node*,std::allocator<PList::Node*>>::_M_realloc_insert<PList::Node*const&>
              ((vector<PList::Node*,std::allocator<PList::Node*>> *)(this + 0xc),__src,&local_1c);
    return;
  }
  if (__src == puVar3) {
    *(Node **)(iVar5 + param_2 * 4) = local_1c;
    *(undefined4 **)(this + 0x10) = __src + 1;
    return;
  }
  *puVar3 = puVar3[-1];
  *(undefined4 **)(this + 0x10) = puVar3 + 1;
  if (__src != puVar3 + -1) {
    __n = (int)(puVar3 + -1) - (int)__src;
    memmove((void *)((int)puVar3 - __n),__src,__n);
  }
  *(Node **)(iVar5 + param_2 * 4) = pNVar1;
  return;
}
