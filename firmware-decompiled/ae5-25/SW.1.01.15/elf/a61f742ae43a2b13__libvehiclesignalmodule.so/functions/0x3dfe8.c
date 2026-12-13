// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：ShouldContinue
// 地址：0x3dfe8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::ShouldContinue() const */

bool __thiscall Aws::Transfer::TransferHandle::ShouldContinue(TransferHandle *this)

{
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return this[0x1f0] == (TransferHandle)0x0;
}
