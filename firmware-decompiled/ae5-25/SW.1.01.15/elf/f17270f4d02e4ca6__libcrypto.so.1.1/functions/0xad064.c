// 功能：实现 DH_meth_dup：处理相关业务逻辑；调用 CRYPTO_malloc、CRYPTO_strdup、CRYPTO_free、ERR_put_error，使用字符串 "crypto/dh/dh_meth.c"，根据条件分支处理，包含循环遍历。
// 名称：DH_meth_dup
// 地址：0xad064
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * DH_meth_dup(undefined4 *param_1)

{
  undefined4 *ptr;
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  ptr = CRYPTO_malloc(0x24,"crypto/dh/dh_meth.c",0x2a);
  if (ptr != (undefined4 *)0x0) {
    puVar5 = param_1;
    puVar7 = ptr;
    do {
      puVar6 = puVar5 + 4;
      uVar1 = puVar5[1];
      puVar8 = puVar7 + 4;
      uVar3 = puVar5[2];
      uVar4 = puVar5[3];
      *puVar7 = *puVar5;
      puVar7[1] = uVar1;
      puVar7[2] = uVar3;
      puVar7[3] = uVar4;
      puVar5 = puVar6;
      puVar7 = puVar8;
    } while (puVar6 != param_1 + 8);
    *puVar8 = *puVar6;
    pcVar2 = CRYPTO_strdup((char *)*param_1,"crypto/dh/dh_meth.c",0x2f);
    *ptr = pcVar2;
    if (pcVar2 != (char *)0x0) {
      return ptr;
    }
    CRYPTO_free(ptr);
  }
  ERR_put_error(5,0x75,0x41,"crypto/dh/dh_meth.c",0x36);
  return (undefined4 *)0x0;
}
