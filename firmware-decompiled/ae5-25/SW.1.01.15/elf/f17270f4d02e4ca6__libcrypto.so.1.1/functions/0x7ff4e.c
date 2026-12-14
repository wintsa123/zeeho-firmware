// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fwrite，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007ff4e
// 地址：0x7ff4e
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_0007ff4e(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;

  sVar1 = fwrite(param_2,param_3,1,*(FILE **)(param_1 + 0x24));
  if (sVar1 == 0) {
    return 0;
  }
  return param_3;
}
