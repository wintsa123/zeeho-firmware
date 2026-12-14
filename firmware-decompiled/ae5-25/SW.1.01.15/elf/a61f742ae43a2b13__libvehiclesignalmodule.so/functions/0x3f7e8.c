// 功能：在锁保护下事务性快照全部分片映射：依次将 queued、pending、failed、completed 四个红黑树复制到四个输出映射。
// 名称：GetAllPartsTransactional
// 地址：0x3f7e8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::GetAllPartsTransactional(std::map<int,
   std::shared_ptr<Aws::Transfer::PartState>, std::less<int>, std::allocator<std::pair<int const,
   std::shared_ptr<Aws::Transfer::PartState> > > >&, std::map<int,
   std::shared_ptr<Aws::Transfer::PartState>, std::less<int>, std::allocator<std::pair<int const,
   std::shared_ptr<Aws::Transfer::PartState> > > >&, std::map<int,
   std::shared_ptr<Aws::Transfer::PartState>, std::less<int>, std::allocator<std::pair<int const,
   std::shared_ptr<Aws::Transfer::PartState> > > >&, std::map<int,
   std::shared_ptr<Aws::Transfer::PartState>, std::less<int>, std::allocator<std::pair<int const,
   std::shared_ptr<Aws::Transfer::PartState> > > >&) */

void __thiscall
Aws::Transfer::TransferHandle::GetAllPartsTransactional
          (TransferHandle *this,map *param_1,map *param_2,map *param_3,map *param_4)

{
  mutex *local_1c;

  local_1c = (mutex *)(this + 0x240);
  std::mutex::lock(local_1c);
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::operator=((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
               *)param_1,(_Rb_tree *)(this + 0x50));
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::operator=((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
               *)param_2,(_Rb_tree *)(this + 0x38));
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::operator=((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
               *)param_3,(_Rb_tree *)(this + 0x68));
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::operator=((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
               *)param_4,(_Rb_tree *)(this + 0x20));
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_1c);
  return;
}
