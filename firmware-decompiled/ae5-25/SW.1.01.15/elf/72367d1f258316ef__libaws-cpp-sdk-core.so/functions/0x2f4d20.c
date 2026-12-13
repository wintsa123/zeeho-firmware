// 功能：通过过程链接表转发对 std::copy 的调用。
// 名称：copy<std::function<void()>***,std::function<void()>***>
// 地址：0x2f4d20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

function ***
std::copy<std::function<void()>***,std::function<void()>***>
          (function ***param_1,function ***param_2,function ***param_3)

{
  function ***pppfVar1;

  pppfVar1 = copy<std::function<void()>***,std::function<void()>***>(param_1,param_2,param_3);
  return pppfVar1;
}
