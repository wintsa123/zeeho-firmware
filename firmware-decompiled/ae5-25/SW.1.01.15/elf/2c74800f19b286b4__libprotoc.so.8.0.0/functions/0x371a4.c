// 功能：析构 CommandLineInterface 对象。
// 名称：~CommandLineInterface
// 地址：0x371a4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::~CommandLineInterface() */

CommandLineInterface * __thiscall
google::protobuf::compiler::CommandLineInterface::~CommandLineInterface(CommandLineInterface *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  bool bVar6;

  if (*(CommandLineInterface **)(this + 0xec) != this + 0xf4) {
    operator_delete(*(CommandLineInterface **)(this + 0xec));
  }
  if (*(CommandLineInterface **)(this + 0xd4) != this + 0xdc) {
    operator_delete(*(CommandLineInterface **)(this + 0xd4));
  }
  pvVar3 = *(void **)(this + 200);
  pvVar5 = *(void **)(this + 0xcc);
  if (pvVar3 != pvVar5) {
    pvVar4 = (void *)((int)pvVar3 + 0x3c);
    do {
      if (*(void **)((int)pvVar4 + -8) != pvVar4) {
        operator_delete(*(void **)((int)pvVar4 + -8));
      }
      if (*(void **)((int)pvVar4 + -0x20) != (void *)((int)pvVar3 + 0x24)) {
        operator_delete(*(void **)((int)pvVar4 + -0x20));
      }
      puVar1 = (undefined4 *)((int)pvVar4 + -0x3c);
      pvVar2 = (void *)((int)pvVar3 + 8);
      pvVar4 = (void *)((int)pvVar4 + 0x4c);
      pvVar3 = (void *)((int)pvVar3 + 0x4c);
      if ((void *)*puVar1 != pvVar2) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar5 != pvVar3);
    pvVar5 = *(void **)(this + 200);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  pvVar3 = *(void **)(this + 0xbc);
  pvVar5 = *(void **)(this + 0xc0);
  if (pvVar3 != pvVar5) {
    pvVar4 = (void *)((int)pvVar3 + 8);
    do {
      puVar1 = (undefined4 *)((int)pvVar4 + -8);
      pvVar3 = (void *)((int)pvVar3 + 0x18);
      bVar6 = (void *)*puVar1 != pvVar4;
      pvVar4 = (void *)((int)pvVar4 + 0x18);
      if (bVar6) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar5 != pvVar3);
    pvVar5 = *(void **)(this + 0xbc);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  pvVar3 = *(void **)(this + 0xb0);
  pvVar5 = *(void **)(this + 0xb4);
  if (pvVar3 != pvVar5) {
    pvVar4 = (void *)((int)pvVar3 + 0x20);
    do {
      if (*(void **)((int)pvVar3 + 0x18) != pvVar4) {
        operator_delete(*(void **)((int)pvVar3 + 0x18));
      }
      puVar1 = (undefined4 *)((int)pvVar4 + -0x20);
      pvVar2 = (void *)((int)pvVar3 + 8);
      pvVar4 = (void *)((int)pvVar4 + 0x30);
      pvVar3 = (void *)((int)pvVar3 + 0x30);
      if ((void *)*puVar1 != pvVar2) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar5 != pvVar3);
    pvVar5 = *(void **)(this + 0xb0);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 0x90),*(_Rb_tree_node **)(this + 0x98));
  if (*(CommandLineInterface **)(this + 0x78) != this + 0x80) {
    operator_delete(*(CommandLineInterface **)(this + 0x78));
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 0x60),*(_Rb_tree_node **)(this + 0x68));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>>
              *)(this + 0x48),*(_Rb_tree_node **)(this + 0x50));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>>
              *)(this + 0x30),*(_Rb_tree_node **)(this + 0x38));
  if (*(CommandLineInterface **)(this + 0x18) != this + 0x20) {
    operator_delete(*(CommandLineInterface **)(this + 0x18));
  }
  if (*(CommandLineInterface **)this != this + 8) {
    operator_delete(*(CommandLineInterface **)this);
  }
  return this;
}
