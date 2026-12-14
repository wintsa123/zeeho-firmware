// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_secure_new，读写参数对象字段，返回处理结果。
// 名称：FUN_00076550
// 地址：0x76550
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00076550(int *param_1)

{
  int iVar1;

  iVar1 = BN_secure_new();
  *param_1 = iVar1;
  return iVar1 != 0;
}
