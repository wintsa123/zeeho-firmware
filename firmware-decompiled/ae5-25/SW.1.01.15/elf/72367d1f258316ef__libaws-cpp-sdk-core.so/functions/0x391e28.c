// 功能：功能未能确认；可见对 std::ios_base::pword、__assert_fail 的调用。
// 名称：DeregisterStream
// 地址：0x391e28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ResponseStream::DeregisterStream() */

void __thiscall Aws::Utils::Stream::ResponseStream::DeregisterStream(ResponseStream *this)

{
  undefined4 *puVar1;

  if (*(int *)this != 0) {
    puVar1 = (undefined4 *)
             std::ios_base::pword
                       ((ios_base *)(*(int *)(**(int **)this + -0xc) + *(int *)this),xindex);
    if (this != (ResponseStream *)*puVar1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("static_cast<ResponseStream*>(m_underlyingStream->pword(ResponseStream::xindex)) == this"
                    ,
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/stream/ResponseStream.cpp"
                    ,0x6f,"void Aws::Utils::Stream::ResponseStream::DeregisterStream()");
    }
    puVar1 = (undefined4 *)
             std::ios_base::pword
                       ((ios_base *)(*(int *)(**(int **)this + -0xc) + *(int *)this),xindex);
    *puVar1 = 0;
  }
  return;
}
