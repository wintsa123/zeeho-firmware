// 功能：析构 CJsonObject 对象。
// 名称：~CJsonObject
// 地址：0x16fa0
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::~CJsonObject() */

CJsonObject * __thiscall neb::CJsonObject::~CJsonObject(CJsonObject *this)

{
  void *pvVar1;

  *(undefined ***)this = &PTR__CJsonObject_00029ef0;
  Clear(this);
  pvVar1 = *(void **)(this + 4);
  if (pvVar1 != (void *)0x0) {
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
    ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
                *)((int)pvVar1 + 0x3c),*(_Rb_tree_node **)((int)pvVar1 + 0x44));
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
                *)((int)pvVar1 + 0x24),*(_Rb_tree_node **)((int)pvVar1 + 0x2c));
    if (*(void **)((int)pvVar1 + 0xc) != (void *)((int)pvVar1 + 0x14)) {
      operator_delete(*(void **)((int)pvVar1 + 0xc));
    }
    operator_delete(pvVar1);
  }
  return this;
}
