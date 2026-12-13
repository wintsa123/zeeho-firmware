// 功能：功能未能确认；可见对 write、std::terminate 的调用。
// 名称：__cxa_deleted_virtual
// 地址：0x41c9ce3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_deleted_virtual(void)

{
  write(2,"deleted virtual method called\n",0x1e);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}
