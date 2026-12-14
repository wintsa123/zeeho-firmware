// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strncasecmp、ERR_put_error、ERR_add_error_data、__xstat、__errno_location，使用字符串 "file:"，并访问全局量 LAB_0014f48e，根据条件分支处理。
// 名称：FUN_0014f290
// 地址：0x14f290
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int * FUN_0014f290(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  BIO_METHOD *type;
  BIO *pBVar4;
  BIO *append;
  long lVar5;
  char *pcVar6;
  int *piVar7;
  void *ptr;
  int iVar8;
  char *pcVar9;
  char **ppcVar10;
  char *local_1090;
  byte local_108c [12];
  stat sStack_1080;
  char local_1028 [4095];
  undefined1 local_29;

  ppcVar10 = &local_1090;
  local_108c[0] = local_108c[0] & 0xfe;
  local_1090 = param_2;
  iVar1 = strncasecmp(param_2,"file:",5);
  if (iVar1 == 0) {
    pcVar9 = param_2 + 5;
    if ((param_2[5] == '/') && (param_2[6] == '/')) {
      pcVar9 = param_2 + 7;
      iVar1 = strncasecmp(pcVar9,"localhost/",10);
      if (iVar1 == 0) {
        pcVar9 = param_2 + 0x10;
        iVar1 = 1;
        iVar8 = 0;
      }
      else {
        if (param_2[7] != '/') {
          ERR_put_error(0x2c,0x78,0x6f,"crypto/store/loader_file.c",0x317);
          return (int *)0x0;
        }
        iVar1 = 1;
        iVar8 = 0;
      }
    }
    else {
      iVar1 = 2;
      iVar8 = 1;
    }
    ppcVar10[iVar8 * 2] = pcVar9;
    local_108c[iVar8 * 8] = local_108c[iVar8 * 8] | 1;
  }
  else {
    iVar1 = 1;
  }
  iVar8 = 0;
  while( true ) {
    if (((int)((uint)local_108c[iVar8 * 8] << 0x1f) < 0) && (pcVar9 = *ppcVar10, *pcVar9 != '/')) {
      ERR_put_error(0x2c,0x78,0x6c,"crypto/store/loader_file.c",0x334);
      ERR_add_error_data(1,pcVar9);
      return (int *)0x0;
    }
    pcVar9 = *ppcVar10;
    iVar2 = __xstat(3,pcVar9,&sStack_1080);
    if (-1 < iVar2) break;
    piVar3 = __errno_location();
    iVar8 = iVar8 + 1;
    ppcVar10 = ppcVar10 + 2;
    ERR_put_error(2,0x16,*piVar3,"crypto/store/loader_file.c",0x33b);
    ERR_add_error_data(1,pcVar9);
    if (iVar1 == iVar8) {
      return (int *)0x0;
    }
  }
  ERR_clear_error();
  piVar3 = (int *)CRYPTO_zalloc(0x30,"crypto/store/loader_file.c",0x348);
  if (piVar3 == (int *)0x0) {
    ERR_put_error(0x2c,0x78,0x41,"crypto/store/loader_file.c",0x34a);
    return (int *)0x0;
  }
  if ((sStack_1080.st_mode & 0xf000) == 0x4000) {
    pcVar6 = CRYPTO_strdup(param_2,"crypto/store/loader_file.c",0x354);
    *piVar3 = 2;
    piVar3[5] = (int)pcVar6;
    ptr = (void *)0x0;
    if (pcVar6 != (char *)0x0) {
      iVar1 = OPENSSL_DIR_read(piVar3 + 3,pcVar9);
      piVar3[9] = iVar1;
      piVar7 = __errno_location();
      iVar8 = *piVar7;
      piVar3[10] = iVar8;
      if (iVar1 != 0) {
        return piVar3;
      }
      if (iVar8 == 0) {
        piVar3[4] = 1;
        return piVar3;
      }
      *piVar7 = iVar8;
      FUN_001204b8(iVar8,local_1028,0x100);
      ERR_put_error(0x2c,0x78,2,"crypto/store/loader_file.c",0x361);
      ERR_add_error_data(1,local_1028);
      goto LAB_0014f48e;
    }
  }
  else {
    local_1028[0] = '\0';
    local_1028[1] = '\0';
    local_1028[2] = '\0';
    local_1028[3] = '\0';
    memset(local_1028 + 4,0,0xffc);
    type = BIO_f_buffer();
    pBVar4 = BIO_new(type);
    if (pBVar4 != (BIO *)0x0) {
      append = BIO_new_file(pcVar9,"rb");
      piVar3[3] = (int)append;
      if (append != (BIO *)0x0) {
        pBVar4 = BIO_push(pBVar4,append);
        piVar3[3] = (int)pBVar4;
        lVar5 = BIO_ctrl(pBVar4,0x1d,0xfff,local_1028);
        if (lVar5 < 1) {
          return piVar3;
        }
        local_29 = 0;
        pcVar9 = strstr(local_1028,"-----BEGIN ");
        if (pcVar9 == (char *)0x0) {
          return piVar3;
        }
        *piVar3 = 1;
        return piVar3;
      }
    }
    BIO_free_all(pBVar4);
LAB_0014f48e:
    if (*piVar3 != 2) {
      if (piVar3[4] != 0) {
        (**(code **)(piVar3[4] + 0xc))(piVar3 + 5);
        piVar3[4] = 0;
        piVar3[5] = 0;
      }
      goto LAB_0014f4ac;
    }
    ptr = (void *)piVar3[5];
  }
  CRYPTO_free(ptr);
LAB_0014f4ac:
  CRYPTO_free(piVar3);
  return (int *)0x0;
}
