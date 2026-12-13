// 功能：功能未能确认；通过 *param_1 + LCHAR 处的函数指针间接调用。
// 名称：pubsetbuf
// 地址：0x28af8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::pubsetbuf(wchar_t*, int) */

void std::wstreambuf::pubsetbuf(wchar_t *param_1,int param_2)

{
  if (*(code **)(*param_1 + L'\f') == setbuf) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0028afa4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + L'\f'))();
  return;
}
