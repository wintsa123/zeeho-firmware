// 功能：线程安全地设置 TransferHandle 的 ContentType 字符串：锁定 +0x2a0 的 std::mutex，把 param_2 赋值到 +0xf8 的 std::string 后解锁。
// 名称：SetContentType
// 地址：0x34688
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::SetContentType(std::__cxx11::string const&) */

void Aws::Transfer::TransferHandle::SetContentType(string *param_1)

{
  mutex *local_14;

  local_14 = (mutex *)(param_1 + 0x2a0);
  std::mutex::lock(local_14);
  std::__cxx11::string::_M_assign(param_1 + 0xf8);
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_14);
  return;
}
