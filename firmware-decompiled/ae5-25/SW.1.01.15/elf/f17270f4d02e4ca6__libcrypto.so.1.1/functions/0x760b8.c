// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DataMemoryBarrier、CRYPTO_THREAD_lock_new、ERR_put_error、ExclusiveAccess、hasExclusiveAccess，使用字符串 "crypto/asn1/tasn_utl.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000760b8
// 地址：0x760b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000760b8(int *param_1,int param_2,char *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  if (*param_3 == '\x01' || *param_3 == '\x06') {
    iVar2 = *(int *)(param_3 + 0x10);
    uVar4 = 0;
    if ((iVar2 != 0) && (uVar5 = *(uint *)(iVar2 + 4) & 1, uVar4 = 0, uVar5 != 0)) {
      iVar6 = *param_1;
      iVar7 = *(int *)(iVar2 + 0xc);
      piVar3 = (int *)(iVar6 + *(int *)(iVar2 + 8));
      if (param_2 == 0) {
        DataMemoryBarrier(0x1b);
        *(undefined4 *)(iVar6 + *(int *)(iVar2 + 8)) = 1;
        DataMemoryBarrier(0x1b);
        iVar2 = CRYPTO_THREAD_lock_new();
        *(int *)(iVar6 + iVar7) = iVar2;
        if (iVar2 != 0) {
          return uVar5;
        }
        ERR_put_error(0xd,0xe9,0x41,"crypto/asn1/tasn_utl.c",0x4f);
      }
      else {
        if (param_2 == 1) {
          do {
            ExclusiveAccess(piVar3);
            iVar2 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar2 + 1;
          return iVar2 + 1;
        }
        if (param_2 == -1) {
          do {
            ExclusiveAccess(piVar3);
            iVar2 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar2 + -1;
          uVar4 = iVar2 - 1;
          if (uVar4 == 0) {
            DataMemoryBarrier(0x1b);
            CRYPTO_THREAD_lock_free(*(undefined4 *)(iVar6 + iVar7));
            *(undefined4 *)(iVar6 + iVar7) = 0;
            return 0;
          }
          return uVar4;
        }
      }
      uVar4 = 0xffffffff;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
