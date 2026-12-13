// 功能：std：复制 backward。
// 名称：copy_backward<std::function<void()>***,std::function<void()>***>
// 地址：0x3dacae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::function<void ()>*** std::copy_backward<std::function<void ()>***, std::function<void
   ()>***>(std::function<void ()>***, std::function<void ()>***, std::function<void ()>***) */

function ***
std::copy_backward<std::function<void()>***,std::function<void()>***>
          (function ***param_1,function ***param_2,function ***param_3)

{
  function ***pppfVar1;
  function ***pppfVar2;

  pppfVar1 = __miter_base<std::function<void()>***>(param_1);
  pppfVar2 = __miter_base<std::function<void()>***>(param_2);
  pppfVar1 = __copy_move_backward_a2<false,std::function<void()>***,std::function<void()>***>
                       (pppfVar1,pppfVar2,param_3);
  return pppfVar1;
}
