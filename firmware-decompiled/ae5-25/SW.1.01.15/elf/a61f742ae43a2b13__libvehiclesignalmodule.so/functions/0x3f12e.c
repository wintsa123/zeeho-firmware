// 功能：功能未能确认；可见对 std::mutex::lock、_Rb_tree 的调用。
// 名称：GetPendingParts
// 地址：0x3f12e
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::GetPendingParts() const */

void Aws::Transfer::TransferHandle::GetPendingParts(void)

{
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  *in_r0;
  int in_r1;
  mutex *local_14;

  local_14 = (mutex *)(in_r1 + 0x240);
  std::mutex::lock(local_14);
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::_Rb_tree(in_r0,(_Rb_tree *)(in_r1 + 0x38));
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_14);
  return;
}
