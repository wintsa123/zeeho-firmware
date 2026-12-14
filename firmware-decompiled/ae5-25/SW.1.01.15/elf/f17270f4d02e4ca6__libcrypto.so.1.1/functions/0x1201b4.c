// 功能：实现 OPENSSL_memcmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：OPENSSL_memcmp
// 地址：0x1201b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OPENSSL_memcmp(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;

  if (param_3 == 0) {
    return 0;
  }
  pbVar1 = (byte *)(param_1 + -1);
  pbVar2 = (byte *)(param_2 + -1);
  do {
    pbVar1 = pbVar1 + 1;
    pbVar2 = pbVar2 + 1;
    if ((uint)*pbVar1 - (uint)*pbVar2 != 0) {
      return (uint)*pbVar1 - (uint)*pbVar2;
    }
  } while (pbVar1 != (byte *)(param_3 + -1 + param_1));
  return 0;
}
