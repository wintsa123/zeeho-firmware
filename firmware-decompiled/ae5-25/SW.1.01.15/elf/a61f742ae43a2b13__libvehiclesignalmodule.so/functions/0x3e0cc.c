// 功能：功能未能确认；可见对 std::mutex::lock、lock_guard 的调用。
// 名称：HasPendingParts
// 地址：0x3e0cc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::HasPendingParts() const */

bool __thiscall Aws::Transfer::TransferHandle::HasPendingParts(TransferHandle *this)

{
  int iVar1;
  mutex *local_c;

  local_c = (mutex *)(this + 0x240);
  std::mutex::lock(local_c);
  iVar1 = *(int *)(this + 0x4c);
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_c);
  return iVar1 != 0;
}
