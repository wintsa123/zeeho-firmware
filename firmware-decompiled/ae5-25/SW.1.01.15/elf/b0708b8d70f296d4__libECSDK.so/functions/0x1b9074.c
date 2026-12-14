// 功能：实现 ERR_add_error_vdata：输出日志或调试信息；调用 CRYPTO_malloc、strlen、CRYPTO_realloc、CRYPTO_free、BUF_strlcat，使用字符串 "err.c"，根据条件分支处理，包含循环遍历。
// 名称：ERR_add_error_vdata
// 地址：0x1b9074
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ERR_add_error_vdata(int num,va_list args)

{
  ERR_STATE *pEVar1;
  char *dst;
  size_t sVar2;
  char *__s;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *addr;
  int iVar6;

  dst = CRYPTO_malloc(0x51,"err.c",0x45b);
  if (dst == (char *)0x0) {
    return;
  }
  iVar3 = 0;
  *dst = '\0';
  if (0 < num) {
    puVar5 = (undefined4 *)((int)args + -4);
    iVar4 = 0;
    iVar6 = 0x50;
    addr = dst;
    do {
      puVar5 = puVar5 + 1;
      __s = (char *)*puVar5;
      iVar4 = iVar4 + 1;
      dst = addr;
      if (__s != (char *)0x0) {
        sVar2 = strlen(__s);
        iVar3 = iVar3 + sVar2;
        if (iVar6 < iVar3) {
          dst = CRYPTO_realloc(addr,iVar3 + 0x15,"err.c",0x468);
          iVar6 = iVar3 + 0x14;
          if (dst == (char *)0x0) {
            CRYPTO_free(addr);
            return;
          }
        }
        BUF_strlcat(dst,__s,iVar6 + 1);
      }
      addr = dst;
    } while (num != iVar4);
  }
  pEVar1 = ERR_get_state();
  if (pEVar1 != (ERR_STATE *)0x0) {
    iVar3 = pEVar1->top;
    if ((pEVar1->err_data[iVar3] == (char *)0x0) || (-1 < pEVar1->err_data_flags[iVar3] << 0x1f)) {
      pEVar1->err_data[iVar3] = dst;
      pEVar1->err_data_flags[iVar3] = 3;
    }
    else {
      CRYPTO_free(pEVar1->err_data[iVar3]);
      pEVar1->err_data[iVar3] = dst;
      pEVar1->err_data_flags[iVar3] = 3;
    }
  }
  return;
}
