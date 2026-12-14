// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_cipher、EVP_CIPHER_CTX_get_cipher_data、ioctl、__errno_location、CRYPTO_malloc，使用字符串 "crypto/engine/eng_devcrypto.c"，并访问全局量 LAB_000fad86，根据条件分支处理。
// 名称：FUN_000fabd0
// 地址：0xfabd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000fabd0(EVP_CIPHER_CTX *param_1,void *param_2,void *param_3,uint param_4)

{
  EVP_CIPHER *pEVar1;
  int iVar2;
  EVP_CIPHER *pEVar3;
  int iVar4;
  int iVar5;
  void *ptr;
  int extraout_r0;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int local_44;
  ushort local_40;
  undefined2 local_3e;
  uint local_3c;
  void *local_38;
  void *local_34;
  undefined4 local_30;
  int local_2c;

  pEVar1 = EVP_CIPHER_CTX_cipher(param_1);
  iVar2 = EVP_CIPHER_CTX_get_cipher_data(param_1);
  pEVar3 = EVP_CIPHER_CTX_cipher(param_1);
  iVar4 = (*pEVar3->app_data)();
  iVar8 = *(int *)(iVar4 + 0x20);
  pEVar3 = EVP_CIPHER_CTX_cipher(param_1);
  iVar9 = iVar2 + iVar8;
  iVar4 = (*pEVar3->app_data)();
  iVar7 = iVar9 + 0x44;
  uVar11 = -*(int *)(iVar9 + 0x54) & 0x3f;
  uVar10 = param_4;
  if (uVar11 <= param_4) {
    uVar10 = uVar11;
  }
  if (param_4 - uVar10 < 0x1000) {
    uVar10 = param_4;
  }
  if (uVar10 != 0) {
    if (uVar11 == 0) {
      (**(code **)(iVar4 + 0x14))(param_1,0,iVar7,*(undefined4 *)(iVar9 + 4));
    }
    iVar5 = (**(code **)(iVar4 + 0x18))(param_1,param_2,param_3,uVar10);
    *(uint *)(iVar9 + 0x44) = *(int *)(iVar9 + 0x44) + ((0x3f - uVar11) + uVar10 >> 6);
    *(uint *)(iVar9 + 0x54) = *(int *)(iVar9 + 0x54) + uVar10;
    if (uVar10 == param_4 || iVar5 == 0) {
      return iVar5;
    }
    param_2 = (void *)((int)param_2 + uVar10);
    param_3 = (void *)((int)param_3 + uVar10);
    param_4 = param_4 - uVar10;
  }
  iVar5 = *(int *)(iVar9 + 0x20);
  uVar10 = param_4 & 0xffffffc0;
  if (iVar5 == 0) {
    iVar5 = pEVar1->key_len;
    *(undefined4 *)(iVar9 + 8) = 0x72;
    *(int *)(iVar9 + 0x14) = iVar9 + 0x24;
    *(int *)(iVar9 + 0x10) = iVar5;
    iVar5 = ioctl(*(int *)(iVar2 + iVar8),0xc01c6366,iVar9 + 8);
    if (iVar5 < 0) {
      piVar6 = __errno_location();
      iVar4 = *piVar6;
      iVar2 = 0x206;
      goto LAB_000fad86;
    }
    iVar5 = *(int *)(iVar9 + 0x20);
  }
  local_40 = (ushort)(*(int *)(iVar9 + 4) == 0);
  local_30 = 0;
  local_3e = 4;
  local_44 = iVar5;
  local_3c = uVar10;
  local_38 = param_3;
  local_34 = param_2;
  local_2c = iVar7;
  if (((((uint)param_3 | (uint)param_2) & 0x3f) == 0) ||
     (ptr = CRYPTO_malloc(uVar10 + 0x3f,"crypto/engine/eng_devcrypto.c",0x214), ptr == (void *)0x0))
  {
    iVar2 = ioctl(*(int *)(iVar2 + iVar8),0xc01c6368,&local_44);
    iVar8 = iVar2;
  }
  else {
    local_34 = (void *)((int)ptr + 0x3fU & 0xffffffc0);
    memcpy(local_34,param_3,uVar10);
    local_38 = local_34;
    iVar8 = ioctl(*(int *)(iVar2 + iVar8),0xc01c6368,&local_44);
    if (iVar8 == 0) {
      memcpy(param_2,local_34,uVar10);
    }
    CRYPTO_free(ptr);
    iVar2 = extraout_r0;
  }
  if (-1 < iVar8) {
    iVar8 = param_4 - uVar10;
    if (iVar8 == 0) {
      iVar2 = 1;
    }
    *(uint *)(iVar9 + 0x54) = *(int *)(iVar9 + 0x54) + uVar10;
    if (iVar8 != 0) {
      (**(code **)(iVar4 + 0x14))(param_1,0,iVar7,*(undefined4 *)(iVar9 + 4));
      iVar2 = (**(code **)(iVar4 + 0x18))(param_1,(int)param_2 + uVar10,(int)param_3 + uVar10,iVar8)
      ;
      iVar4 = uVar10 + 0x3f;
      if ((int)(uVar10 + 0x3f) < 0) {
        iVar4 = uVar10 + 0x7e;
      }
      *(uint *)(iVar9 + 0x54) = uVar10 + *(int *)(iVar9 + 0x54);
      *(int *)(iVar9 + 0x44) = *(int *)(iVar9 + 0x44) + (iVar4 >> 6);
    }
    return iVar2;
  }
  piVar6 = __errno_location();
  iVar4 = *piVar6;
  iVar2 = 0x225;
LAB_000fad86:
  ERR_put_error(2,0x15,iVar4,"crypto/engine/eng_devcrypto.c",iVar2);
  return 0;
}
