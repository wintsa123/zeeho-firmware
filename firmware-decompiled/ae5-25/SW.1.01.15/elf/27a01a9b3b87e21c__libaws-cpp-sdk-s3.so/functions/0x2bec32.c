// 功能：功能未能确认。
// 名称：TakeOwnershipOfPayload
// 地址：0x2bec32
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>::TakeOwnershipOfPayload() */

type * __thiscall
Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>::TakeOwnershipOfPayload
          (AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream> *this)

{
  type *ptVar1;

  ptVar1 = std::move<Aws::Utils::Stream::ResponseStream&>((ResponseStream *)this);
  return ptVar1;
}
