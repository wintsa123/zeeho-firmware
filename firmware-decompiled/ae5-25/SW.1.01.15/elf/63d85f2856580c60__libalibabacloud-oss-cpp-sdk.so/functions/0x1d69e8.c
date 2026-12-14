// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 lock_guard、size、load，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001d69e8
// 地址：0x1d69e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d69e8(vector<void*,std::allocator<void*>> *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  lock_guard<std::mutex> alStack_14 [8];

  std::lock_guard<std::mutex>::lock_guard(alStack_14,(mutex *)(param_1 + 0xc));
  iVar2 = std::vector<void*,std::allocator<void*>>::size(param_1);
  if ((iVar2 == 0) ||
     (cVar1 = std::atomic<bool>::load((atomic<bool> *)(param_1 + 0x58),5), cVar1 == '\x01')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_14);
  return uVar3;
}
