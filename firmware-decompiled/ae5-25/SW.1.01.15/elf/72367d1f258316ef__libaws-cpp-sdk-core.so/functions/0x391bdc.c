// 功能：功能未能确认；可见对 __assert_fail、Logging::GetLogSystem 的调用。
// 名称：GetUnderlyingStream
// 地址：0x391bdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ResponseStream::GetUnderlyingStream() const */

undefined * __thiscall Aws::Utils::Stream::ResponseStream::GetUnderlyingStream(ResponseStream *this)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  ostringstream aoStack_dc [200];
  int *local_14;

  if (*(int *)this == 0) {
    if (*(int *)this == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("m_underlyingStream",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/stream/ResponseStream.cpp"
                    ,0x41,
                    "Aws::IOStream& Aws::Utils::Stream::ResponseStream::GetUnderlyingStream() const"
                   );
    }
    local_14 = (int *)Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_dc);
      std::operator<<((ostream *)aoStack_dc,"Unexpected nullptr m_underlyingStream");
      (**(code **)(*local_14 + 0x14))(local_14,1,"ResponseStream",aoStack_dc);
      std::__cxx11::ostringstream::~ostringstream(aoStack_dc);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006892d4 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_006892d4), iVar2 != 0)) {
      DefaultUnderlyingStream::DefaultUnderlyingStream((DefaultUnderlyingStream *)&DAT_00689240);
      __cxa_guard_release(&DAT_006892d4);
      __aeabi_atexit(&DAT_00689240,DefaultUnderlyingStream::~DefaultUnderlyingStream,
                     &PTR_LOOP_00671540);
    }
    puVar3 = &DAT_00689240;
  }
  else {
    puVar3 = *(undefined **)this;
  }
  return puVar3;
}
