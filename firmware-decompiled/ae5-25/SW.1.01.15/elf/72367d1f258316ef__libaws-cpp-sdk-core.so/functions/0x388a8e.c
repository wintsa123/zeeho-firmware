// 功能：调用 operator_new 分配对象存储空间。
// 名称：CreateAttribute
// 地址：0x388a8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::CreateAttribute() */

XMLAttribute * __thiscall Aws::External::tinyxml2::XMLElement::CreateAttribute(XMLElement *this)

{
  void *pvVar1;
  XMLAttribute *this_00;

  pvVar1 = (void *)MemPoolT<40>::Alloc((MemPoolT<40> *)(*(int *)(this + 4) + 0xd8));
  this_00 = operator_new(0x28,pvVar1);
  XMLAttribute::XMLAttribute(this_00);
  *(int *)(this_00 + 0x24) = *(int *)(this + 4) + 0xd8;
  (**(code **)(**(int **)(this_00 + 0x24) + 0x14))(*(undefined4 *)(this_00 + 0x24));
  return this_00;
}
