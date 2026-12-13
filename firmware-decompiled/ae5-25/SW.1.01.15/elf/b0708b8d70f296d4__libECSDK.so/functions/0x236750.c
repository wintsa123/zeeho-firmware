// 功能：功能未能确认；可见对 write、std::terminate 的调用。
// 名称：__cxa_pure_virtual
// 地址：0x236750
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __cxa_pure_virtual(void)

{
  write(2,"pure virtual method called\n",0x1b);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}
