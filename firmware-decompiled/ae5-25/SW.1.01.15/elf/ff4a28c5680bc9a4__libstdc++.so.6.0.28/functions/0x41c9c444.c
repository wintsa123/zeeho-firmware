// 功能：实现 __unexpected：处理相关业务逻辑；调用 __cxxabiv1::__unexpected、std::terminate，返回处理结果。
// 名称：__unexpected
// 地址：0x41c9c444
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__unexpected(void (*)()) */

void __cxxabiv1::__unexpected(_func_void *param_1)

{
  (*param_1)();
                    /* WARNING: Subroutine does not return */
  std::terminate();
}
