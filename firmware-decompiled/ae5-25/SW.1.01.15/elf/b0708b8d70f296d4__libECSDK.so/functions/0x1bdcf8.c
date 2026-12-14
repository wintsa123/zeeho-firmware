// 功能：实现 CRYPTO_THREADID_set_callback：设置、写入或发送数据；操作全局量 DAT_00372714，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_THREADID_set_callback
// 地址：0x1bdcf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_THREADID_set_callback(threadid_func *threadid_func)

{
  if (DAT_00372714 == (threadid_func *)0x0) {
    DAT_00372714 = threadid_func;
    return 1;
  }
  return 0;
}
