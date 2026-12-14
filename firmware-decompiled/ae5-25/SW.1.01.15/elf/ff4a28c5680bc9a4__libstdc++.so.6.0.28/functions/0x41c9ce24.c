// 功能：实现 __cxa_pure_virtual：处理相关业务逻辑；调用 write、std::terminate，使用字符串 "pure virtual method called "。
// 名称：__cxa_pure_virtual
// 地址：0x41c9ce24
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_pure_virtual(void)

{
  write(2,"pure virtual method called\n",0x1b);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}
