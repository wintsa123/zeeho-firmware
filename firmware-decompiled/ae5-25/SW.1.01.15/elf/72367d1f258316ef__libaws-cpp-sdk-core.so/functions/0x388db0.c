// 功能：析构 XMLDocument 对象。
// 名称：~XMLDocument
// 地址：0x388db0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::~XMLDocument() */

XMLDocument * __thiscall Aws::External::tinyxml2::XMLDocument::~XMLDocument(XMLDocument *this)

{
  *(undefined ***)this = &PTR_ToElement_0065e7e0;
  Clear(this);
  MemPoolT<52>::~MemPoolT((MemPoolT<52> *)(this + 0x170));
  MemPoolT<56>::~MemPoolT((MemPoolT<56> *)(this + 0x124));
  MemPoolT<40>::~MemPoolT((MemPoolT<40> *)(this + 0xd8));
  MemPoolT<60>::~MemPoolT((MemPoolT<60> *)(this + 0x8c));
  DynArray<Aws::External::tinyxml2::XMLNode*,10>::~DynArray
            ((DynArray<Aws::External::tinyxml2::XMLNode*,10> *)(this + 0x58));
  StrPair::~StrPair((StrPair *)(this + 0x40));
  XMLNode::~XMLNode((XMLNode *)this);
  return this;
}
