// 功能：TransferHandle::SetContext：在互斥锁保护下写入 AsyncCallerContext 的裸指针与控制块。
// 名称：SetContext
// 地址：0x35c52
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::SetContext(std::shared_ptr<Aws::Client::AsyncCallerContext const>
   const&) */

void Aws::Transfer::TransferHandle::SetContext(shared_ptr *param_1)

{
  undefined4 *in_r1;
  undefined4 uVar1;
  mutex *local_14 [2];

  local_14[0] = (mutex *)(param_1 + 0x2a0);
  std::mutex::lock(local_14[0]);
  uVar1 = in_r1[1];
  *(undefined4 *)(param_1 + 500) = *in_r1;
  FUN_00035c30(param_1 + 0x1f8,uVar1);
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)local_14);
  return;
}
