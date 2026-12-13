// 功能：构造 DefaultUnderlyingStream 对象。
// 名称：DefaultUnderlyingStream
// 地址：0x391fbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::DefaultUnderlyingStream::DefaultUnderlyingStream(std::unique_ptr<std::streambuf,
   Aws::Deleter<std::streambuf > >) */

DefaultUnderlyingStream * __thiscall
Aws::Utils::Stream::DefaultUnderlyingStream::DefaultUnderlyingStream
          (DefaultUnderlyingStream *this,undefined4 *param_2,
          unique_ptr<std::streambuf,Aws::Deleter<std::streambuf>> *param_3)

{
  std::unique_ptr<std::streambuf,Aws::Deleter<std::streambuf>>::release(param_3);
  std::iostream::iostream((iostream *)this,(streambuf *)(param_2 + 1));
  *(undefined4 *)this = *param_2;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = param_2[8];
  *(undefined4 *)(this + 8) = param_2[9];
  return this;
}
