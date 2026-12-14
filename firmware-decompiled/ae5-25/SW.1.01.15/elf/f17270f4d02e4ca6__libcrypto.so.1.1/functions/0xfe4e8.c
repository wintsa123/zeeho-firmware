// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_meth_new、EVP_MD_meth_set_result_size、EVP_MD_meth_set_input_blocksize、EVP_MD_meth_set_app_datasize、EVP_MD_meth_set_flags，操作全局量 DAT_001dca44、LAB_000fe22c_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000fe4e8
// 地址：0xfe4e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000fe4e8(undefined4 param_1,int *param_2,undefined4 *param_3,int param_4)

{
  EVP_MD *pEVar1;
  int iVar2;
  int iVar3;
  EVP_MD *pEVar4;

  pEVar4 = DAT_001dca44;
  if (param_2 != (int *)0x0) {
    if (param_4 != 0x40) {
      *param_2 = 0;
      return 0;
    }
    if (DAT_001dca44 == (EVP_MD *)0x0) {
      pEVar1 = (EVP_MD *)EVP_MD_meth_new(0x40,0x41);
      if (((((pEVar1 == (EVP_MD *)0x0) ||
            (iVar2 = EVP_MD_meth_set_result_size(pEVar1,0x14), iVar2 == 0)) ||
           (iVar2 = EVP_MD_meth_set_input_blocksize(pEVar1,0x40), iVar2 == 0)) ||
          ((iVar2 = EVP_MD_meth_set_app_datasize(pEVar1,100), iVar2 == 0 ||
           (iVar2 = EVP_MD_meth_set_flags(pEVar1,0), iVar2 == 0)))) ||
         ((iVar2 = EVP_MD_meth_set_init(pEVar1,&LAB_000fe22c_1), iVar2 == 0 ||
          ((iVar2 = EVP_MD_meth_set_update(pEVar1,0xfe215), iVar2 == 0 ||
           (iVar2 = EVP_MD_meth_set_final(pEVar1,0xfe201), iVar2 == 0)))))) {
        EVP_MD_meth_free(pEVar1);
      }
      else {
        pEVar4 = pEVar1;
      }
      DAT_001dca44 = pEVar4;
    }
    *param_2 = (int)DAT_001dca44;
    return 1;
  }
  if (DAT_001dca68 != 0) {
    iVar2 = DAT_001dca6c;
    goto LAB_000fe51a;
  }
  if (DAT_001dca44 == (EVP_MD *)0x0) {
    pEVar4 = (EVP_MD *)EVP_MD_meth_new(0x40,0x41);
    if ((((pEVar4 != (EVP_MD *)0x0) &&
         (iVar2 = EVP_MD_meth_set_result_size(pEVar4,0x14), iVar2 != 0)) &&
        (iVar2 = EVP_MD_meth_set_input_blocksize(pEVar4,0x40), iVar2 != 0)) &&
       (((iVar2 = EVP_MD_meth_set_app_datasize(pEVar4,100), iVar2 != 0 &&
         (iVar2 = EVP_MD_meth_set_flags(pEVar4,0), iVar2 != 0)) &&
        ((iVar2 = EVP_MD_meth_set_init(pEVar4,&LAB_000fe22c_1), iVar2 != 0 &&
         ((iVar2 = EVP_MD_meth_set_update(pEVar4,0xfe215), iVar2 != 0 &&
          (iVar2 = EVP_MD_meth_set_final(pEVar4,0xfe201), iVar2 != 0)))))))) {
      DAT_001dca44 = pEVar4;
      goto LAB_000fe598;
    }
    EVP_MD_meth_free(pEVar4);
    DAT_001dca44 = (EVP_MD *)0x0;
  }
  else {
LAB_000fe598:
    iVar2 = DAT_001dca6c;
    DAT_001dca6c = DAT_001dca6c + 1;
    iVar3 = EVP_MD_type(DAT_001dca44);
    *(int *)(&DAT_001dca70 + iVar2 * 4) = iVar3;
  }
  iVar2 = DAT_001dca6c;
  DAT_001dca68 = 1;
  *(undefined4 *)(&DAT_001dca70 + DAT_001dca6c * 4) = 0;
LAB_000fe51a:
  *param_3 = &DAT_001dca70;
  return iVar2;
}
