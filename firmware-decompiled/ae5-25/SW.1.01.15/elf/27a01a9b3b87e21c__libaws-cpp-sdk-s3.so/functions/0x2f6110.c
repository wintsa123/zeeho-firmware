// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 end、std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>、std::allocator<std::__cxx11::string>>::destroy<std::__cxx11::string>，根据条件分支处理，读写参数对象字段。
// 名称：_M_erase
// 地址：0x2f6110
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_erase(__gnu_cxx::__normal_iterator<std::__cxx11::string*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >) */

undefined4 __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_erase
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,
          undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_20 = param_2;
  local_1c = this;
  local_18 = __gnu_cxx::
             __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
             ::operator+((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                          *)&local_20,1);
  local_14[0] = end(local_1c);
  bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_18,(__normal_iterator *)local_14);
  if (bVar1) {
    uVar2 = __gnu_cxx::
            __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
            ::operator+((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                         *)&local_20,1);
    uVar3 = end(local_1c);
    move<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
              (uVar2,uVar3,local_20);
  }
  *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + -0x18;
  allocator_traits<std::allocator<std::__cxx11::string>>::destroy<std::__cxx11::string>
            ((allocator *)local_1c,*(string **)(local_1c + 4));
  return local_20;
}
