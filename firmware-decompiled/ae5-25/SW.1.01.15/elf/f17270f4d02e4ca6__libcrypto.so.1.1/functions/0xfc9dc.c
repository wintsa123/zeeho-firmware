// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 open、FUN_000fc8ec、ioctl、EVP_MD_meth_new、EVP_MD_meth_set_result_size，使用字符串 "/dev/crypto"，并访问全局量 DAT_001dc9b0，根据条件分支处理。
// 名称：FUN_000fc9dc
// 地址：0xfc9dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000fc9dc(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ENGINE *e;
  RSA_METHOD *rsa_meth;
  int *piVar5;
  int *piVar6;
  undefined4 local_44;
  int iStack_40;
  int local_3c;
  char *local_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 auStack_2c [2];

  DAT_001dc9b0 = open("/dev/crypto",2,0);
  if (DAT_001dc9b0 < 0) {
    return;
  }
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_2c[0] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar5 = &DAT_001db9d4;
  local_44 = 0;
  DAT_001db9cc = 0;
  local_38 = "01234567890123456789012345678901234567890123456789";
  uStack_34 = iStack_40;
  iStack_30 = local_3c;
  iVar3 = DAT_001db9d4;
  while (iVar3 != 0) {
    local_44 = FUN_000fc8ec();
    iVar3 = DAT_001dc9b0;
    local_3c = piVar5[2];
    iVar2 = ioctl(DAT_001dc9b0,0xc01c6366,&local_44);
    if ((-1 < iVar2) && (iVar3 = ioctl(iVar3,0x40046367,auStack_2c), -1 < iVar3)) {
      iVar3 = (*(code *)piVar5[0xc])();
      piVar5[8] = piVar5[8] + *(int *)(iVar3 + 0x20);
      piVar6 = &DAT_001dc9b8 + DAT_001db9cc;
      DAT_001db9cc = DAT_001db9cc + 1;
      *piVar6 = *piVar5;
    }
    piVar5 = piVar5 + 0xd;
    iVar3 = *piVar5;
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_2c[0] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar5 = &DAT_00196888;
  piVar6 = &DAT_001dc9f8;
  iVar3 = 0x2a2;
  local_44 = 0;
  local_38 = (char *)0x0;
  DAT_001db9d0 = 0;
  iStack_30 = local_3c;
  do {
    iVar2 = DAT_001dc9b0;
    iStack_40 = piVar5[2];
    iVar4 = ioctl(DAT_001dc9b0,0xc01c6366,&local_44);
    if ((-1 < iVar4) && (iVar2 = ioctl(iVar2,0x40046367,auStack_2c), -1 < iVar2)) {
      iVar4 = EVP_MD_meth_new(iVar3,0);
      *piVar6 = iVar4;
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = EVP_MD_meth_set_result_size(iVar4,piVar5[1]);
        if (((((iVar2 != 0) && (iVar2 = EVP_MD_meth_set_init(*piVar6,0xfc729), iVar2 != 0)) &&
             (iVar2 = EVP_MD_meth_set_update(*piVar6,0xfc641), iVar2 != 0)) &&
            ((iVar2 = EVP_MD_meth_set_final(*piVar6,&LAB_000fc5b0_1), iVar2 != 0 &&
             (iVar2 = EVP_MD_meth_set_copy(*piVar6,0xfc7d9), iVar2 != 0)))) &&
           ((iVar2 = EVP_MD_meth_set_cleanup(*piVar6,&LAB_000fc6e4_1), iVar2 != 0 &&
            (iVar2 = EVP_MD_meth_set_app_datasize(*piVar6,0x28), iVar2 != 0)))) {
          piVar1 = &DAT_001dca10 + DAT_001db9d0;
          DAT_001db9d0 = DAT_001db9d0 + 1;
          *piVar1 = iVar3;
          goto LAB_000fcb12;
        }
        iVar2 = *piVar6;
      }
      EVP_MD_meth_free(iVar2);
      *piVar6 = 0;
    }
LAB_000fcb12:
    piVar5 = piVar5 + 3;
    iVar3 = *piVar5;
    piVar6 = piVar6 + 1;
    if (iVar3 == 0) {
      e = ENGINE_new();
      if (e == (ENGINE *)0x0) {
        return;
      }
      iVar3 = ENGINE_set_id(e,"devcrypto");
      if (((iVar3 != 0) && (iVar3 = ENGINE_set_name(e,"/dev/crypto engine"), iVar3 != 0)) &&
         ((iVar3 = ENGINE_set_destroy_function(e,(ENGINE_GEN_INT_FUNC_PTR)&LAB_000fbb50_1),
          iVar3 != 0 &&
          ((iVar3 = ENGINE_set_ciphers(e,(ENGINE_CIPHERS_PTR)&LAB_000fbe34_1), iVar3 != 0 &&
           (iVar3 = ENGINE_set_digests(e,(ENGINE_DIGESTS_PTR)&LAB_000fbff8_1), iVar3 != 0)))))) {
        rsa_meth = (RSA_METHOD *)FUN_000fc988();
        iVar3 = ENGINE_set_RSA(e,rsa_meth);
        if (iVar3 != 0) {
          ENGINE_add(e);
          ENGINE_free(e);
          ERR_clear_error();
          return;
        }
      }
      ENGINE_free(e);
      close(DAT_001dc9b0);
      DAT_001dc9b0 = 0;
      return;
    }
  } while( true );
}
