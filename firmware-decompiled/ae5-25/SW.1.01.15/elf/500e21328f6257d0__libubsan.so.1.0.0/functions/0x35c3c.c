// 功能：实现 __asan_java_demangle_v3：处理相关业务逻辑；调用 FUN_00035b54。
// 名称：__asan_java_demangle_v3
// 地址：0x35c3c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __asan_java_demangle_v3(undefined4 param_1)

{
  undefined1 auStack_c [8];

  FUN_00035b54(param_1,0x25,auStack_c);
  return;
}
