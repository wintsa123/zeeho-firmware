// 功能：构造 XMLDocument 对象。
// 名称：XMLDocument
// 地址：0x388d02
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::XMLDocument(bool, Aws::External::tinyxml2::Whitespace) */

XMLDocument * __thiscall
Aws::External::tinyxml2::XMLDocument::XMLDocument
          (XMLDocument *this,XMLDocument param_1,undefined4 param_3)

{
  XMLNode::XMLNode((XMLNode *)this,(XMLDocument *)0x0);
  *(undefined ***)this = &PTR_ToElement_0065e7e0;
  this[0x34] = (XMLDocument)0x0;
  this[0x35] = param_1;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = param_3;
  StrPair::StrPair((StrPair *)(this + 0x40));
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  DynArray<Aws::External::tinyxml2::XMLNode*,10>::DynArray
            ((DynArray<Aws::External::tinyxml2::XMLNode*,10> *)(this + 0x58));
  MemPoolT<60>::MemPoolT((MemPoolT<60> *)(this + 0x8c));
  MemPoolT<40>::MemPoolT((MemPoolT<40> *)(this + 0xd8));
  MemPoolT<56>::MemPoolT((MemPoolT<56> *)(this + 0x124));
  MemPoolT<52>::MemPoolT((MemPoolT<52> *)(this + 0x170));
  *(XMLDocument **)(this + 4) = this;
  return this;
}
