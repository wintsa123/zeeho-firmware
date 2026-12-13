// 功能：通过过程链接表转发对 std::__copy_move_backward_a2 的调用。
// 名称：__copy_move_backward_a2<false,std::function<void()>***,std::function<void()>***>
// 地址：0x2f3df0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

function ***
std::__copy_move_backward_a2<false,std::function<void()>***,std::function<void()>***>
          (function ***param_1,function ***param_2,function ***param_3)

{
  function ***pppfVar1;

  pppfVar1 = __copy_move_backward_a2<false,std::function<void()>***,std::function<void()>***>
                       (param_1,param_2,param_3);
  return pppfVar1;
}
