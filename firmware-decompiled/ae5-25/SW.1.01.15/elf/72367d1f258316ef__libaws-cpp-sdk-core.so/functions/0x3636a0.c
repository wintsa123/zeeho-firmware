// 功能：功能未能确认；可见对 Stream::ConcurrentStreamBuf::WaitForDrain 的调用。
// 名称：WaitForDrain
// 地址：0x3636a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventEncoderStream::WaitForDrain(long long) */

undefined4 Aws::Utils::Event::EventEncoderStream::WaitForDrain(longlong param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = (int)param_1 + 0x10;
  uVar1 = Stream::ConcurrentStreamBuf::WaitForDrain(CONCAT44(iVar2,iVar2));
  return uVar1;
}
