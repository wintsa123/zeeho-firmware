// 功能：实现 _M_range_initialize<std::__cxx11::string_const*>：初始化、分配或创建对象并建立所需关联；调用 _M_range_initialize<std::__cxx11::string const*>、distance<std::__cxx11::string_const*>、_M_get_Tp_allocator、_S_check_init_len、_M_allocate，读写参数对象字段。
// 名称：_M_range_initialize<std::__cxx11::string_const*>
// 地址：0x2d2abc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_range_initialize<std::__cxx11::string const*>(std::__cxx11::string const*,
   std::__cxx11::string const*, std::forward_iterator_tag) */

void std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
     _M_range_initialize<std::__cxx11::string_const*>
               (_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1,
               string *param_2,string *param_3)

{
  uint uVar1;
  allocator *paVar2;
  uint uVar3;
  undefined4 uVar4;
  string *psVar5;

  uVar1 = distance<std::__cxx11::string_const*>(param_2,param_3);
  paVar2 = (allocator *)
           _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
           _M_get_Tp_allocator(param_1);
  uVar3 = _S_check_init_len(uVar1,paVar2);
  uVar4 = _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_allocate
                    (param_1,uVar3);
  *(undefined4 *)param_1 = uVar4;
  *(uint *)(param_1 + 8) = *(int *)param_1 + uVar1 * 0x18;
  psVar5 = *(string **)param_1;
  paVar2 = (allocator *)
           _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
           _M_get_Tp_allocator(param_1);
  psVar5 = __uninitialized_copy_a<std::__cxx11::string_const*,std::__cxx11::string*,std::__cxx11::string>
                     (param_2,param_3,psVar5,paVar2);
  *(string **)(param_1 + 4) = psVar5;
  return;
}
