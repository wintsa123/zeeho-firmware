// 功能：实现 pubsetbuf：处理相关业务逻辑；调用 std::wstreambuf::pubsetbuf，根据条件分支处理，读写参数对象字段，返回处理结果。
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
