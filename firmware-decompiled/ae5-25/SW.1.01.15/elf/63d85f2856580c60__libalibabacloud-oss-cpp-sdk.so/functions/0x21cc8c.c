// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 lock_guard、CARRY4、AlibabaCloud::OSS::ServiceRequest::TransferProgress、AlibabaCloud::OSS::TransferProgress::TransferProgress、std::function::operator_cast_to_bool，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0021cc8c
// 地址：0x21cc8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021cc8c(uint param_1)

{
  bool bVar1;
  uint uVar2;
  TransferProgress *pTVar3;
  int in_stack_00000008;
  TransferProgress aTStack_2c [16];
  void *local_1c;
  lock_guard<std::mutex> alStack_18 [4];
  int local_14;

  local_14 = in_stack_00000008;
  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)(in_stack_00000008 + 0x38));
  uVar2 = *(uint *)(local_14 + 0x58);
  *(uint *)(local_14 + 0x58) = param_1 + uVar2;
  *(uint *)(local_14 + 0x5c) = *(int *)(local_14 + 0x5c) + (uint)CARRY4(param_1,uVar2);
  pTVar3 = (TransferProgress *)
           AlibabaCloud::OSS::ServiceRequest::TransferProgress((ServiceRequest *)(local_14 + 0x68));
  AlibabaCloud::OSS::TransferProgress::TransferProgress(aTStack_2c,pTVar3);
  bVar1 = std::function::operator_cast_to_bool((function *)aTStack_2c);
  if (bVar1) {
    std::function<void(unsigned_int,long_long,long_long,void*)>::operator()
              ((uint)aTStack_2c,*(longlong *)(local_14 + 0x58),*(longlong *)(local_14 + 0x308),
               local_1c);
  }
  AlibabaCloud::OSS::TransferProgress::~TransferProgress(aTStack_2c);
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  return;
}
