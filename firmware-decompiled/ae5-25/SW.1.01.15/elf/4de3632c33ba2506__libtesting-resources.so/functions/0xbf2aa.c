// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0xbf2aa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<char*, std::allocator<char*> >::~vector() */

vector<char*,std::allocator<char*>> * __thiscall
std::vector<char*,std::allocator<char*>>::~vector(vector<char*,std::allocator<char*>> *this)

{
  allocator *paVar1;
  char **ppcVar2;
  char **ppcVar3;

  ppcVar2 = *(char ***)this;
  ppcVar3 = *(char ***)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<char*,std::allocator<char*>>::_M_get_Tp_allocator
                     ((_Vector_base<char*,std::allocator<char*>> *)this);
  _Destroy<char**,char*>(ppcVar2,ppcVar3,paVar1);
  _Vector_base<char*,std::allocator<char*>>::~_Vector_base
            ((_Vector_base<char*,std::allocator<char*>> *)this);
  return this;
}
