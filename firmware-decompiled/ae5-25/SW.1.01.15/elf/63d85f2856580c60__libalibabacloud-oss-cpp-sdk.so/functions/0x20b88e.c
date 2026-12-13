// 功能：构造 set 对象。
// 名称：set
// 地址：0x20b88e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::set<std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::__cxx11::string > >::set(std::initializer_list<std::__cxx11::string >,
   std::less<std::__cxx11::string > const&, std::allocator<std::__cxx11::string > const&) */

_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
* __thiscall
std::set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::set(set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
      *this,undefined4 param_2,undefined4 param_3,allocator *param_4)

{
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  *this_00;
  string *psVar1;
  string *psVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  *local_1c;
  allocator aaStack_14 [4];

  local_24 = param_2;
  uStack_20 = param_3;
  local_1c = this;
  allocator<std::__cxx11::string>::allocator(aaStack_14);
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_Rb_tree((less *)this,param_4);
  allocator<std::__cxx11::string>::~allocator((allocator<std::__cxx11::string> *)aaStack_14);
  this_00 = local_1c;
  psVar1 = (string *)
           initializer_list<std::__cxx11::string>::begin
                     ((initializer_list<std::__cxx11::string> *)&local_24);
  psVar2 = (string *)
           initializer_list<std::__cxx11::string>::end
                     ((initializer_list<std::__cxx11::string> *)&local_24);
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_range_unique<std::__cxx11::string_const*>
            ((_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
              *)this_00,psVar1,psVar2);
  return (_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
          *)local_1c;
}
