// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_strdup 的调用。
// 名称：DSA_meth_dup
// 地址：0xafa94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * DSA_meth_dup(undefined4 *param_1)

{
  undefined4 *ptr;
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;

  ptr = CRYPTO_malloc(0x30,"crypto/dsa/dsa_meth.c",0x32);
  if (ptr != (undefined4 *)0x0) {
    puVar4 = ptr;
    puVar5 = param_1;
    do {
      puVar6 = puVar5 + 4;
      uVar7 = puVar5[1];
      uVar1 = puVar5[2];
      uVar3 = puVar5[3];
      *puVar4 = *puVar5;
      puVar4[1] = uVar7;
      puVar4[2] = uVar1;
      puVar4[3] = uVar3;
      puVar4 = puVar4 + 4;
      puVar5 = puVar6;
    } while (puVar6 != param_1 + 0xc);
    pcVar2 = CRYPTO_strdup((char *)*param_1,"crypto/dsa/dsa_meth.c",0x37);
    *ptr = pcVar2;
    if (pcVar2 != (char *)0x0) {
      return ptr;
    }
    CRYPTO_free(ptr);
  }
  ERR_put_error(10,0x7f,0x41,"crypto/dsa/dsa_meth.c",0x3e);
  return (undefined4 *)0x0;
}
