// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 end、std::allocator<AlibabaCloud::OSS::Part>>>>、std::allocator<AlibabaCloud::OSS::Part>>::destroy<AlibabaCloud::OSS::Part>，根据条件分支处理，读写参数对象字段。
// 名称：_M_erase
// 地址：0x218120
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part>
   >::_M_erase(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,
   std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part> > >) */

undefined4 __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::_M_erase
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this,
          undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_20 = param_2;
  local_1c = this;
  local_18 = __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
             ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                          *)&local_20,1);
  local_14[0] = end(local_1c);
  bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_18,(__normal_iterator *)local_14);
  if (bVar1) {
    uVar2 = __gnu_cxx::
            __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
            ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                         *)&local_20,1);
    uVar3 = end(local_1c);
    move<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
              (uVar2,uVar3,local_20);
  }
  *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + -0x48;
  allocator_traits<std::allocator<AlibabaCloud::OSS::Part>>::destroy<AlibabaCloud::OSS::Part>
            ((allocator *)local_1c,*(Part **)(local_1c + 4));
  return local_20;
}
