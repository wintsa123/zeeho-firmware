// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000272ac、EVP_CIPHER_CTX_cipher、EVP_CIPHER_flags、memmove、FUN_00042048，使用字符串 "ssl/record/rec_layer_s3.c"，并访问全局量 LAB_000255dc，根据条件分支处理。
// 名称：FUN_00025570
// 地址：0x25570
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_00025570(int param_1,uint param_2,uint param_3,int param_4,int param_5,uint *param_6)

{
  bool bVar1;
  EVP_CIPHER *cipher;
  ulong uVar2;
  int *piVar3;
  BIO *b;
  uint uVar4;
  void *__src;
  uint __n;
  int iVar5;
  uint uVar6;
  int iVar7;

  if (param_2 == 0) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x64c);
  if (iVar7 == 0) {
    iVar7 = FUN_000272ac();
    if (iVar7 == 0) {
      return 0xffffffff;
    }
    iVar7 = *(int *)(param_1 + 0x64c);
  }
  iVar5 = iVar7 + 5;
  __n = *(uint *)(param_1 + 0x65c);
  if (*(EVP_CIPHER_CTX **)(param_1 + 0x3c8) != (EVP_CIPHER_CTX *)0x0) {
    cipher = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)(param_1 + 0x3c8));
    uVar2 = EVP_CIPHER_flags(cipher);
    if ((uVar2 & 0xf0007) == 6) {
      iVar5 = iVar7 + 0xd;
    }
    iVar7 = *(int *)(param_1 + 0x64c);
  }
  uVar6 = -iVar5 & 0x3f;
  if (param_4 == 0) {
    if (__n != 0) {
      if ((uVar6 == 0 || 3 < __n) && (uVar6 != 0 && __n != 4)) {
        __src = (void *)(iVar7 + *(int *)(param_1 + 0x658));
        if ((*(char *)(iVar7 + *(int *)(param_1 + 0x658)) == '\x17') &&
           (0x7f < (ushort)(*(ushort *)((int)__src + 3) << 8 | *(ushort *)((int)__src + 3) >> 8))) {
          memmove((void *)(iVar7 + uVar6),__src,__n);
          *(uint *)(param_1 + 0x658) = uVar6;
          iVar7 = *(int *)(param_1 + 0x64c) + uVar6;
          *(undefined4 *)(param_1 + 0xee4) = 0;
          *(int *)(param_1 + 0xee0) = iVar7;
          goto LAB_000255dc;
        }
      }
      else {
        __src = (void *)(*(int *)(param_1 + 0x658) + iVar7);
      }
      *(void **)(param_1 + 0xee0) = __src;
      iVar5 = 0;
      *(undefined4 *)(param_1 + 0xee4) = 0;
      bVar1 = param_5 == 1 && __src != (void *)(iVar7 + uVar6);
      goto joined_r0x000256c2;
    }
    iVar7 = iVar7 + uVar6;
    *(uint *)(param_1 + 0x658) = uVar6;
    *(int *)(param_1 + 0xee0) = iVar7;
    *(undefined4 *)(param_1 + 0xee4) = 0;
LAB_000255dc:
    uVar6 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) & 8;
    if (uVar6 != 0) {
      iVar5 = 0;
      goto LAB_000255f0;
    }
    iVar5 = 0;
  }
  else {
    __src = *(void **)(param_1 + 0xee0);
    iVar5 = *(int *)(param_1 + 0xee4);
    bVar1 = param_5 == 1 && __src != (void *)(iVar7 + uVar6);
joined_r0x000256c2:
    if (bVar1) {
      memmove((void *)(iVar7 + uVar6),__src,__n + iVar5);
      *(void **)(param_1 + 0xee0) = (void *)(iVar7 + uVar6);
      *(uint *)(param_1 + 0x658) = uVar6 + iVar5;
    }
    iVar7 = iVar7 + uVar6;
    uVar6 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) & 8;
    if (uVar6 != 0) {
      if (__n == 0 && param_4 != 0) {
        return 0;
      }
LAB_000255f0:
      if ((__n == 0 || __n <= param_2) && (__n != 0 && param_2 != __n)) {
        iVar7 = 0;
        goto LAB_00025782;
      }
    }
  }
  if (__n < param_2) {
    uVar4 = *(int *)(param_1 + 0x654) - *(int *)(param_1 + 0x658);
    if (uVar4 < param_2) {
      FUN_00042048(param_1,0x50,0x95,0x44,"ssl/record/rec_layer_s3.c",0x112);
      uVar6 = 0xffffffff;
    }
    else {
      if (uVar6 == 0 && *(int *)(param_1 + 0x63c) == 0) {
        param_3 = param_2;
      }
      else {
        if (param_3 < param_2) {
          param_3 = param_2;
        }
        if (uVar4 <= param_3) {
          param_3 = uVar4;
        }
      }
      piVar3 = __errno_location();
      while( true ) {
        b = *(BIO **)(param_1 + 8);
        *piVar3 = 0;
        if (b == (BIO *)0x0) break;
        *(undefined4 *)(param_1 + 0x14) = 3;
        uVar6 = BIO_read(b,(void *)(iVar5 + __n + iVar7),param_3 - __n);
        if ((int)uVar6 < 1) goto LAB_0002570c;
        __n = __n + (uVar6 & ~((int)uVar6 >> 0x1f));
        if ((*(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1c < 0) && (__n <= param_2)
           ) {
          param_2 = __n;
        }
        if (param_2 <= __n) {
          *(uint *)(param_1 + 0x65c) = __n - param_2;
          *(uint *)(param_1 + 0x658) = *(int *)(param_1 + 0x658) + param_2;
          *(undefined4 *)(param_1 + 0x14) = 1;
          *(uint *)(param_1 + 0xee4) = *(int *)(param_1 + 0xee4) + param_2;
          *param_6 = param_2;
          return 1;
        }
      }
      FUN_00042048(param_1,0x50,0x95,0xd3,"ssl/record/rec_layer_s3.c",0x134);
      uVar6 = 0xffffffff;
LAB_0002570c:
      *(uint *)(param_1 + 0x65c) = __n;
      if ((*(int *)(param_1 + 0x4ec) << 0x1b < 0) &&
         ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) & 8) == 0 && __n + iVar5 == 0)) {
        FUN_00027464(param_1);
      }
    }
    return uVar6;
  }
  iVar7 = __n - param_2;
  __n = param_2;
LAB_00025782:
  *(uint *)(param_1 + 0x658) = *(int *)(param_1 + 0x658) + __n;
  *(int *)(param_1 + 0x65c) = iVar7;
  *(uint *)(param_1 + 0xee4) = *(int *)(param_1 + 0xee4) + __n;
  *param_6 = __n;
  return 1;
}
