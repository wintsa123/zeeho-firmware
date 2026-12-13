// 功能：通过过程链接表转发对 _Unwind_Resume_or_Rethrow 的调用。
// 名称：_Unwind_Resume_or_Rethrow
// 地址：0xe1900
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void _Unwind_Resume_or_Rethrow(void)

{
  _Unwind_Resume_or_Rethrow();
  return;
}
