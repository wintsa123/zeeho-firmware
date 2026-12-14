// 功能：实现 ERR_load_ERR_strings：查询、读取或获取所需数据；调用 CRYPTO_THREAD_run_once、CRYPTO_THREAD_write_lock、OPENSSL_LH_insert、CRYPTO_THREAD_unlock、FUN_001204b8，使用字符串 "unknown"，并访问全局量 DAT_001dcab8，根据条件分支处理。
// 名称：ERR_load_ERR_strings
// 地址：0xff8a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_ERR_strings(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined *puVar6;

  iVar1 = CRYPTO_THREAD_run_once(&DAT_001dcab8,&LAB_000ff7f8_1);
  if ((iVar1 != 0) && (DAT_001dcaa8 != 0)) {
    piVar4 = &DAT_001dbd28;
    CRYPTO_THREAD_write_lock(DAT_001dcaa0);
    iVar1 = DAT_001dbd28;
    while (iVar1 != 0) {
      OPENSSL_LH_insert(DAT_001dcaa4,piVar4);
      piVar4 = piVar4 + 2;
      iVar1 = *piVar4;
    }
    CRYPTO_THREAD_unlock(DAT_001dcaa0);
    CRYPTO_THREAD_write_lock(DAT_001dcaa0);
    if (DAT_001dbe50 != 0) {
      piVar4 = &DAT_001dbe50;
      do {
        OPENSSL_LH_insert(DAT_001dcaa4,piVar4);
        piVar4 = piVar4 + 2;
      } while (*piVar4 != 0);
    }
    CRYPTO_THREAD_unlock(DAT_001dcaa0);
    if (DAT_001dbf40 != 0) {
      puVar2 = &DAT_001dbf48;
      uVar3 = DAT_001dbf40;
      do {
        puVar2[-2] = uVar3 | 0x2000000;
        uVar3 = *puVar2;
        puVar2 = puVar2 + 2;
      } while (uVar3 != 0);
    }
    CRYPTO_THREAD_write_lock(DAT_001dcaa0);
    if (DAT_001dbf40 != 0) {
      piVar4 = (int *)&DAT_001dbf40;
      do {
        OPENSSL_LH_insert(DAT_001dcaa4,piVar4);
        piVar4 = piVar4 + 2;
      } while (*piVar4 != 0);
    }
    CRYPTO_THREAD_unlock(DAT_001dcaa0);
    CRYPTO_THREAD_write_lock(DAT_001dcaa0);
    if (DAT_001dbd20 != 0) {
      piVar4 = &DAT_001dcabc;
      puVar6 = &DAT_001dcec0;
      uVar3 = 1;
      puVar5 = &DAT_001dcabc;
      do {
        (&DAT_001dcab4)[uVar3 * 2] = uVar3 | 0x2000000;
        if (puVar5[1] == 0) {
          iVar1 = FUN_001204b8(uVar3,puVar6,0x20);
          if (iVar1 == 0) {
            if (puVar5[1] == 0) {
              puVar5[1] = "unknown";
            }
          }
          else {
            puVar5[1] = puVar6;
          }
        }
        puVar6 = puVar6 + 0x20;
        puVar5 = puVar5 + 2;
        uVar3 = uVar3 + 1;
      } while (uVar3 != 0x80);
      DAT_001dbd20 = 0;
      CRYPTO_THREAD_unlock(DAT_001dcaa0);
      CRYPTO_THREAD_write_lock(DAT_001dcaa0);
      iVar1 = DAT_001dcabc;
      while (iVar1 != 0) {
        OPENSSL_LH_insert(DAT_001dcaa4,piVar4);
        piVar4 = piVar4 + 2;
        iVar1 = *piVar4;
      }
      CRYPTO_THREAD_unlock(DAT_001dcaa0);
      return;
    }
    CRYPTO_THREAD_unlock(DAT_001dcaa0);
  }
  return;
}
