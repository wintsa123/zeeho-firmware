// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_num_bits，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000b17bc
// 地址：0xb17bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b17bc(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = BN_num_bits(*(BIGNUM **)(param_1 + 0x10));
  iVar2 = iVar1 + 7;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  return iVar2 >> 3;
}
