// 功能：通过过程链接表转发对 (*const*std::__addressof(std::iostream*(*const&)())) 的调用。
// 名称：(*const*std::__addressof<std::iostream*(*const)()>(std::iostream*(*const&)()))
// 地址：0x3085c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

iostream * __const_std____addressof<std::iostream*(*const)()>_std__iostream___const______(void)

{
  iostream *piVar1;

  piVar1 = __const_std____addressof<std::iostream*(*const)()>_std__iostream___const______();
  return piVar1;
}
