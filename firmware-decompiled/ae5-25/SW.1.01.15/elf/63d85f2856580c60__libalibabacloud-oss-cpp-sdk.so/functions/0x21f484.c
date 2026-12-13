// 功能：_Base_manager：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x21f484
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<void (*)(unsigned int, long long, long long,
   void*)>::_M_destroy(std::_Any_data&, std::integral_constant<bool, true>) */

void std::_Function_base::_Base_manager<void(*)(unsigned_int,long_long,long_long,void*)>::_M_destroy
               (uint param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  void *unaff_r7;
  undefined4 in_stack_fffffff0;

  ___std___Any_data___M_access<void(*)(unsigned_int,long_long,long_long,void*)>___
            (param_1,CONCAT44(param_4,param_3),
             CONCAT44(param_1,CONCAT31((int3)((uint)in_stack_fffffff0 >> 8),param_2)),unaff_r7);
  return;
}
