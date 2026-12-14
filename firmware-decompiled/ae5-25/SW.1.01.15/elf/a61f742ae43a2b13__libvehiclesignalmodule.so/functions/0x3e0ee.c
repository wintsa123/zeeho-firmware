// 功能：在锁保护下判断 failed 分片集合是否非空。
// 名称：HasFailedParts
// 地址：0x3e0ee
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::HasFailedParts() const */

bool __thiscall Aws::Transfer::TransferHandle::HasFailedParts(TransferHandle *this)

{
  int iVar1;
  mutex *local_c;

  local_c = (mutex *)(this + 0x240);
  std::mutex::lock(local_c);
  iVar1 = *(int *)(this + 0x7c);
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_c);
  return iVar1 != 0;
}
