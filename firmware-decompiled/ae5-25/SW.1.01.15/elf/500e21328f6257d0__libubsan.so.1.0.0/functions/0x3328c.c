// 功能：实现 __asan_cplus_demangle_fill_name：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__asan_cplus_demangle_fill_name
// 地址：0x3328c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 __asan_cplus_demangle_fill_name(undefined4 *param_1,int param_2,int param_3)

{
  if (param_1 == (undefined4 *)0x0 || (param_2 == 0 || param_3 < 1)) {
    return 0;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return 1;
}
