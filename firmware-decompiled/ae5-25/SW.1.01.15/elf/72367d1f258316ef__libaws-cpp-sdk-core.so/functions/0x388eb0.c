// 功能：删除文档所有子节点和未使用节点，清空解析缓冲区、内存池与错误状态。
// 名称：Clear
// 地址：0x388eb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::Clear() */

void __thiscall Aws::External::tinyxml2::XMLDocument::Clear(XMLDocument *this)

{
  int iVar1;
  undefined4 *puVar2;

  XMLNode::DeleteChildren((XMLNode *)this);
  while (iVar1 = DynArray<Aws::External::tinyxml2::XMLNode*,10>::Size
                           ((DynArray<Aws::External::tinyxml2::XMLNode*,10> *)(this + 0x58)),
        iVar1 != 0) {
    puVar2 = (undefined4 *)
             DynArray<Aws::External::tinyxml2::XMLNode*,10>::operator[]
                       ((DynArray<Aws::External::tinyxml2::XMLNode*,10> *)(this + 0x58),0);
    DeleteNode(this,(XMLNode *)*puVar2);
  }
  ClearError(this);
  DeleteArray<char>(*(char **)(this + 0x50));
  *(undefined4 *)(this + 0x50) = 0;
  return;
}
