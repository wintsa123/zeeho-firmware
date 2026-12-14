// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::min<int>、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001aa8fe
// 地址：0x1aa8fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001aa8fe(int param_1,void *param_2,int param_3)

{
  size_t *psVar1;
  int local_1c;
  void *local_18;
  int local_14;
  size_t local_10;
  int local_c;

  local_1c = param_3;
  local_c = param_3;
  if ((0 < param_3) && (0 < *(int *)(param_1 + 0x50))) {
    local_18 = param_2;
    local_14 = param_1;
    psVar1 = (size_t *)std::min<int>(&local_1c,(int *)(param_1 + 0x50));
    local_10 = *psVar1;
    memcpy(local_18,(void *)(local_14 + 0x30 + *(int *)(local_14 + 0x54)),local_10);
    local_1c = local_1c - local_10;
    *(size_t *)(local_14 + 0x50) = *(int *)(local_14 + 0x50) - local_10;
    *(size_t *)(local_14 + 0x54) = *(int *)(local_14 + 0x54) + local_10;
  }
  return local_c - local_1c;
}
