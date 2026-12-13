// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>>
// 地址：0x15eae8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

function *
std::
__addressof<std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>>
          (function *param_1)

{
  function *pfVar1;

  pfVar1 = __addressof<std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>>
                     (param_1);
  return pfVar1;
}
