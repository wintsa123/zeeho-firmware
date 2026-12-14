// 功能：实现 CRYPTO_remove_all_info：清理、释放相关资源或注销对象；调用 CRYPTO_is_mem_check_on、CRYPTO_mem_ctrl、CRYPTO_THREADID_current、lh_delete、CRYPTO_free，操作全局量 DAT_0037274c、LAB_001bed98，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_remove_all_info
// 地址：0x1bed30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_remove_all_info(void)

{
  _LHASH *lh;
  int iVar1;
  void *ptr;
  int iVar2;
  void *data;
  CRYPTO_THREADID aCStack_3c [3];

  iVar1 = CRYPTO_is_mem_check_on();
  if (iVar1 == 0) {
    return 0;
  }
  CRYPTO_mem_ctrl(3);
  iVar1 = 0;
  if (DAT_0037274c != (_LHASH *)0x0) {
    iVar1 = 0;
LAB_001bed98:
    do {
      CRYPTO_THREADID_current(aCStack_3c);
      ptr = lh_delete(DAT_0037274c,aCStack_3c);
      lh = DAT_0037274c;
      if (ptr == (void *)0x0) break;
      data = *(void **)((int)ptr + 0x14);
      if (data == (void *)0x0) {
        iVar2 = *(int *)((int)ptr + 0x18) + -1;
        *(int *)((int)ptr + 0x18) = iVar2;
        if (0 < iVar2) {
          iVar1 = iVar1 + 1;
          if (DAT_0037274c == (_LHASH *)0x0) break;
          goto LAB_001bed98;
        }
LAB_001bed8a:
        CRYPTO_free(ptr);
      }
      else {
        *(int *)((int)data + 0x18) = *(int *)((int)data + 0x18) + 1;
        lh_insert(lh,data);
        iVar2 = *(int *)((int)ptr + 0x18) + -1;
        *(int *)((int)ptr + 0x18) = iVar2;
        if (iVar2 < 1) {
          iVar2 = *(int *)((int)data + 0x18);
          *(undefined4 *)((int)ptr + 0x14) = 0;
          *(int *)((int)data + 0x18) = iVar2 + -1;
          goto LAB_001bed8a;
        }
      }
      iVar1 = iVar1 + 1;
    } while (DAT_0037274c != (_LHASH *)0x0);
  }
  CRYPTO_mem_ctrl(2);
  return iVar1;
}
