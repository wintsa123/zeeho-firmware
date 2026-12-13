// 功能：调用 operator_new 分配对象存储空间。
// 名称：CreateUnlinkedNode<Aws::External::tinyxml2::XMLText,56>
// 地址：0x3b3bb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLText*
   Aws::External::tinyxml2::XMLDocument::CreateUnlinkedNode<Aws::External::tinyxml2::XMLText,
   56>(Aws::External::tinyxml2::MemPoolT<56>&) */

XMLText * __thiscall
Aws::External::tinyxml2::XMLDocument::CreateUnlinkedNode<Aws::External::tinyxml2::XMLText,56>
          (XMLDocument *this,MemPoolT *param_1)

{
  void *pvVar1;
  XMLText *this_00;

  pvVar1 = (void *)(**(code **)(*(int *)param_1 + 0xc))(param_1);
  this_00 = operator_new(0x38,pvVar1);
  XMLText::XMLText(this_00,this);
  *(MemPoolT **)(this_00 + 0x30) = param_1;
  DynArray<Aws::External::tinyxml2::XMLNode*,10>::Push
            ((DynArray<Aws::External::tinyxml2::XMLNode*,10> *)(this + 0x58),(XMLNode *)this_00);
  return this_00;
}
