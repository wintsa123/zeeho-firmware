// 功能：实现 dequeue：处理相关业务逻辑；调用 ASyncTransformor::dequeue、XOSAL::Mutex::lock、std::__detail::_List_node_base::_M_unhook、operator_delete、XOSAL::Mutex::unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dequeue
// 地址：0x13498
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* ASyncTransformor::dequeue() */

int __thiscall ASyncTransformor::dequeue(ASyncTransformor *this)

{
  ASyncTransformor *pAVar1;
  int iVar2;
  ASyncTransformor *pAVar3;
  ASyncTransformor *pAVar4;
  int iVar5;

  XOSAL::Mutex::lock();
  pAVar1 = this + 0x14;
  pAVar3 = *(ASyncTransformor **)pAVar1;
  if (pAVar1 == pAVar3) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(pAVar3 + 8);
    iVar2 = iVar5;
    while( true ) {
      pAVar4 = *(ASyncTransformor **)pAVar3;
      if (iVar5 == iVar2) {
        *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + -1;
        std::__detail::_List_node_base::_M_unhook();
        operator_delete(pAVar3);
      }
      if (pAVar1 == pAVar4) break;
      iVar2 = *(int *)(pAVar4 + 8);
      pAVar3 = pAVar4;
    }
  }
  XOSAL::Mutex::unlock();
  return iVar5;
}
