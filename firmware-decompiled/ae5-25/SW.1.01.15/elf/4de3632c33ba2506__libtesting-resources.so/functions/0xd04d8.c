// 功能：insert_iterator：执行赋值操作。
// 名称：operator=
// 地址：0xd04d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::insert_iterator<std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >
   >::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string&&) */

insert_iterator<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>> * __thiscall
std::insert_iterator<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>::
operator=(insert_iterator<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
          *this,string *param_1)

{
  type *ptVar1;
  undefined4 uVar2;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *pvVar3;
  undefined4 local_14;

  pvVar3 = *(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> **)this;
  __gnu_cxx::
  __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
  ::__normal_iterator<std::__cxx11::string*>
            ((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
              *)&local_14,(__normal_iterator *)(this + 4));
  ptVar1 = move<std::__cxx11::string&>(param_1);
  uVar2 = vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::insert
                    (pvVar3,local_14,ptVar1);
  *(undefined4 *)(this + 4) = uVar2;
  __gnu_cxx::
  __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
  ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                *)(this + 4));
  return this;
}
