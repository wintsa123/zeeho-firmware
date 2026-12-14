// 功能：实现 CRYPTO_THREADID_set_numeric：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：CRYPTO_THREADID_set_numeric
// 地址：0x1bdce8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_THREADID_set_numeric(CRYPTO_THREADID *id,ulong val)

{
  id->val = val;
  id->ptr = (void *)0x0;
  return;
}
