// 功能：实现 _M_pbump：处理相关业务逻辑；调用 std::__cxx11::wstringbuf::_M_pbump、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_pbump
// 地址：0x280adc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::_M_pbump(wchar_t*, wchar_t*, long long) */

void std::__cxx11::wstringbuf::_M_pbump(wchar_t *param_1,wchar_t *param_2,longlong param_3)

{
  bool bVar1;
  uint in_stack_00000000;
  int in_stack_00000004;

  param_1[5] = (wchar_t)param_2;
  param_1[6] = (wchar_t)param_3;
  param_1[4] = (wchar_t)param_2;
  if ((int)(-(uint)(0x7fffffff < in_stack_00000000) - in_stack_00000004) < 0 !=
      (SBORROW4(0,in_stack_00000004) !=
      SBORROW4(-in_stack_00000004,(uint)(0x7fffffff < in_stack_00000000)))) {
    do {
      bVar1 = 0x7ffffffe < in_stack_00000000;
      in_stack_00000000 = in_stack_00000000 + 0x80000001;
      param_2 = param_2 + -1;
      in_stack_00000004 = in_stack_00000004 + (uint)bVar1 + -1;
    } while ((int)(-(uint)(0x7fffffff < in_stack_00000000) - in_stack_00000004) < 0 !=
             (SBORROW4(0,in_stack_00000004) !=
             SBORROW4(-in_stack_00000004,(uint)(0x7fffffff < in_stack_00000000))));
  }
  param_1[5] = (wchar_t)(param_2 + in_stack_00000000);
  return;
}
