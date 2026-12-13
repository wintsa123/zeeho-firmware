// 功能：功能未能确认。
// 名称：allocate_shared<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>>
// 地址：0x3fc6f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<std::__future_base::_State_baseV2>
   std::allocate_shared<std::__future_base::_State_baseV2,
   std::allocator<std::__future_base::_State_baseV2>>(std::allocator<std::__future_base::_State_baseV2>
   const&) */

allocator *
std::
allocate_shared<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<std::__future_base::_State_baseV2>::
  shared_ptr<std::allocator<std::__future_base::_State_baseV2>>
            ((shared_ptr<std::__future_base::_State_baseV2> *)param_1,in_r1);
  return param_1;
}
