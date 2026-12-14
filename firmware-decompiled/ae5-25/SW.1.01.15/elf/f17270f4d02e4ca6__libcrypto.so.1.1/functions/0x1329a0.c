// 功能：实现 RAND_DRBG_set_reseed_time_interval：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x100001，返回处理结果。
// 名称：RAND_DRBG_set_reseed_time_interval
// 地址：0x1329a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool RAND_DRBG_set_reseed_time_interval(int param_1,int param_2)

{
  if (param_2 < 0x100001) {
    *(int *)(param_1 + 0x48) = param_2;
  }
  return param_2 < 0x100001;
}
