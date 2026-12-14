// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、OBJ_cmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001641f0
// 地址：0x1641f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int * FUN_001641f0(int param_1,int param_2,ASN1_OBJECT *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  do {
    iVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 4));
    iVar4 = iVar3 + 1;
    if (iVar1 <= iVar3) {
      return (int *)0x0;
    }
    piVar2 = (int *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 4),iVar3);
    iVar3 = iVar4;
  } while ((piVar2[1] != param_2) ||
          (iVar1 = OBJ_cmp(*(ASN1_OBJECT **)(*piVar2 + 4),param_3), iVar1 != 0));
  return piVar2;
}
