// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、FUN_0011536c，操作全局量 DAT_001de18c，根据条件分支处理，返回处理结果。
// 名称：FUN_0012093c
// 地址：0x12093c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0012093c(uint *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;

  if (DAT_001de18c != 0) {
    iVar1 = OPENSSL_sk_num();
    if ((int)*param_1 < iVar1) {
      puVar3 = (undefined4 *)OPENSSL_sk_value(DAT_001de18c);
      uVar2 = (*(code *)*puVar3)(param_1[2]);
      return uVar2 ^ *param_1;
    }
  }
  uVar2 = FUN_0011536c(param_1[2]);
  return uVar2 ^ *param_1;
}
