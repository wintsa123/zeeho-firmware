// 功能：通过过程链接表转发对 std::copy_backward 的调用。
// 名称：copy_backward<std::function<void()>***,std::function<void()>***>
// 地址：0x2eb028
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

function ***
std::copy_backward<std::function<void()>***,std::function<void()>***>
          (function ***param_1,function ***param_2,function ***param_3)

{
  function ***pppfVar1;

  pppfVar1 = copy_backward<std::function<void()>***,std::function<void()>***>
                       (param_1,param_2,param_3);
  return pppfVar1;
}
