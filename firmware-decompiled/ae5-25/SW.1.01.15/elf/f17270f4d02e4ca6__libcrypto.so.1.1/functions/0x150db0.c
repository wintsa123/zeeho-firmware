// 功能：实现 CRYPTO_atomic_add：设置、写入或发送数据；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：CRYPTO_atomic_add
// 地址：0x150db0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_atomic_add(int *param_1,int param_2,int *param_3)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + param_2;
  DataMemoryBarrier(0x1b);
  *param_3 = iVar2 + param_2;
  return 1;
}
