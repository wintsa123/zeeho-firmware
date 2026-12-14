// 功能：实现 mbedtls_rsa_rsaes_oaep_encrypt：转换、编码或序列化数据；调用 mbedtls_md_info_from_type、mbedtls_md_get_size、memset、mbedtls_md、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_rsa_rsaes_oaep_encrypt
// 地址：0x21e70
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_rsaes_oaep_encrypt
              (int param_1,code *param_2,undefined4 param_3,int param_4,undefined4 param_5,
              undefined4 param_6,uint param_7,void *param_8,undefined1 *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_34 [16];

  if ((((param_4 != 1) || (*(int *)(param_1 + 0xa4) == 1)) && (param_2 != (code *)0x0)) &&
     (iVar1 = mbedtls_md_info_from_type(*(undefined4 *)(param_1 + 0xa8)), iVar1 != 0)) {
    __n = *(size_t *)(param_1 + 4);
    iVar2 = mbedtls_md_get_size();
    uVar4 = param_7 + 2 + (short)iVar2 * 2;
    if ((param_7 <= uVar4) && (uVar4 <= __n)) {
      memset(param_9,0,__n);
      puVar5 = param_9 + 1;
      *param_9 = 0;
      iVar3 = (*param_2)(param_3,puVar5,iVar2);
      if (iVar3 != 0) {
        return iVar3 + -0x4480;
      }
      puVar6 = puVar5 + iVar2;
      iVar3 = mbedtls_md(iVar1,param_5,param_6,puVar6);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = (__n - param_7) + -2 + iVar2 + (short)iVar2 * -2;
      puVar6[iVar3] = 1;
      memcpy(puVar6 + iVar3 + 1,param_8,param_7);
      mbedtls_md_init(auStack_34);
      iVar1 = mbedtls_md_setup(auStack_34,iVar1,0);
      if (iVar1 == 0) {
        iVar3 = (__n - 1) - iVar2;
        iVar1 = FUN_000211d0(param_9 + iVar2 + 1,iVar3,puVar5,iVar2,auStack_34);
        if (iVar1 == 0) {
          iVar1 = FUN_000211d0(puVar5,iVar2,param_9 + iVar2 + 1,iVar3,auStack_34);
        }
      }
      mbedtls_md_free(auStack_34);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (param_4 == 0) {
        iVar1 = mbedtls_rsa_public(param_1,param_9,param_9);
      }
      else {
        iVar1 = mbedtls_rsa_private(param_1,param_2,param_3,param_9,param_9);
      }
      return iVar1;
    }
  }
  return -0x4080;
}
