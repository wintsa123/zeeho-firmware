// 功能：功能未能确认；可见对 get、aws_fatal_assert 的调用。
// 名称：SeatForCInterop
// 地址：0x40182c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::SeatForCInterop(std::shared_ptr<Aws::Crt::Io::ChannelHandler>
   const&) */

ChannelHandler * __thiscall
Aws::Crt::Io::ChannelHandler::SeatForCInterop(ChannelHandler *this,shared_ptr *param_1)

{
  ChannelHandler *pCVar1;

  pCVar1 = (ChannelHandler *)
           std::__shared_ptr<Aws::Crt::Io::ChannelHandler,(__gnu_cxx::_Lock_policy)2>::get
                     ((__shared_ptr<Aws::Crt::Io::ChannelHandler,(__gnu_cxx::_Lock_policy)2> *)
                      param_1);
  if (this != pCVar1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("this == selfRef.get()",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/source/io/ChannelHandler.cpp"
                     ,0x71);
  }
  std::shared_ptr<Aws::Crt::Io::ChannelHandler>::operator=
            ((shared_ptr<Aws::Crt::Io::ChannelHandler> *)(this + 0x18),param_1);
  return this + 4;
}
