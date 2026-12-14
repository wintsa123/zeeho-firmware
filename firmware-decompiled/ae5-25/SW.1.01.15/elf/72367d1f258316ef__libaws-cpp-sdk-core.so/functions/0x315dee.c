// 功能：对 iostream*(*const)() 函数指针调用 std::__addressof 取得其真实地址，绕过可能的 operator& 重载
// 名称：(*const*std::__addressof<std::iostream*(*const)()>(std::iostream*(*const&)()))
// 地址：0x315dee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iostream* (* const*std::__addressof<std::iostream* (* const)()>(std::iostream* (*
   const&)()))() */

iostream * __const_std____addressof<std::iostream*(*const)()>_std__iostream___const______(void)

{
  iostream *in_r0;

  return in_r0;
}
