// 功能：实现 BN_bn2hex：处理相关业务逻辑；调用 strlen、CRYPTO_malloc、strcpy、ERR_put_error，使用字符串 "bn_print.c"，根据条件分支处理，包含循环遍历。
// 名称：BN_bn2hex
// 地址：0x1c3074
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * BN_bn2hex(BIGNUM *a)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  bool bVar11;

  if (a->top == 0) {
    sVar2 = strlen("0");
    pcVar3 = CRYPTO_malloc(sVar2 + 1,"bn_print.c",0x4c);
    if (pcVar3 != (char *)0x0) {
      strcpy(pcVar3,"0");
    }
    return pcVar3;
  }
  pcVar3 = CRYPTO_malloc(a->top * 8 + 2,"bn_print.c",0x4d);
  if (pcVar3 == (char *)0x0) {
    ERR_put_error(3,0x69,0x41,"bn_print.c",0x4f);
  }
  else {
    if (a->neg == 0) {
      pcVar9 = pcVar3;
    }
    else {
      *pcVar3 = '-';
      pcVar9 = pcVar3 + 1;
    }
    iVar4 = a->top + -1;
    if (-1 < iVar4) {
      iVar6 = iVar4 * 4;
      bVar10 = false;
      do {
        uVar7 = *(uint *)((int)a->d + iVar6);
        uVar5 = uVar7 >> 0x18;
        bVar10 = uVar5 != 0 || bVar10;
        pcVar8 = pcVar9;
        if (bVar10) {
          cVar1 = "0123456789ABCDEF"[uVar5 & 0xf];
          pcVar8 = pcVar9 + 2;
          *pcVar9 = "0123456789ABCDEF"[(int)uVar5 >> 4];
          pcVar9[1] = cVar1;
          uVar7 = *(uint *)((int)a->d + iVar6);
        }
        uVar5 = uVar7 >> 0x10 & 0xff;
        bVar10 = uVar5 != 0 || bVar10;
        pcVar9 = pcVar8;
        if (bVar10) {
          cVar1 = "0123456789ABCDEF"[uVar7 >> 0x10 & 0xf];
          pcVar9 = pcVar8 + 2;
          *pcVar8 = "0123456789ABCDEF"[(int)uVar5 >> 4];
          pcVar8[1] = cVar1;
          uVar7 = *(uint *)((int)a->d + iVar6);
        }
        uVar5 = uVar7 >> 8 & 0xff;
        bVar10 = uVar5 != 0 || bVar10;
        pcVar8 = pcVar9;
        if (bVar10) {
          cVar1 = "0123456789ABCDEF"[uVar7 >> 8 & 0xf];
          pcVar8 = pcVar9 + 2;
          *pcVar9 = "0123456789ABCDEF"[(int)uVar5 >> 4];
          pcVar9[1] = cVar1;
          uVar7 = *(uint *)((int)a->d + iVar6);
        }
        bVar10 = (uVar7 & 0xff) != 0 || bVar10;
        iVar6 = iVar6 + -4;
        pcVar9 = pcVar8;
        if (bVar10) {
          cVar1 = "0123456789ABCDEF"[uVar7 & 0xf];
          pcVar9 = pcVar8 + 2;
          *pcVar8 = "0123456789ABCDEF"[(int)(uVar7 & 0xff) >> 4];
          pcVar8[1] = cVar1;
        }
        bVar11 = iVar4 != 0;
        iVar4 = iVar4 + -1;
      } while (bVar11);
    }
    *pcVar9 = '\0';
  }
  return pcVar3;
}
