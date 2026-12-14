// 功能：实现 CRYPTO_dbg_malloc：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_is_mem_check_on、CRYPTO_mem_ctrl、CRYPTO_malloc、CRYPTO_free、lh_new，使用字符串 "mem_dbg.c"，并访问全局量 DAT_00372750，根据条件分支处理。
// 名称：CRYPTO_dbg_malloc
// 地址：0x1bede0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_dbg_malloc(void *addr,int num,char *file,int line,int before_p)

{
  int iVar1;
  undefined4 *ptr;
  void *pvVar2;
  time_t tVar3;
  uint uVar4;
  bool bVar5;
  CRYPTO_THREADID aCStack_3c [4];

  if ((before_p & 0x7fU) != 1) {
    return;
  }
  if (addr == (void *)0x0) {
    return;
  }
  iVar1 = CRYPTO_is_mem_check_on();
  if (iVar1 == 0) {
    return;
  }
  CRYPTO_mem_ctrl(3);
  ptr = CRYPTO_malloc(0x24,"mem_dbg.c",0x1e1);
  if (ptr == (undefined4 *)0x0) {
    CRYPTO_free(addr);
    CRYPTO_mem_ctrl(2);
    return;
  }
  if ((DAT_00372750 == (_LHASH *)0x0) &&
     (DAT_00372750 = lh_new((LHASH_HASH_FN_TYPE)&LAB_001be80c_1,(LHASH_COMP_FN_TYPE)&LAB_001be804_1)
     , DAT_00372750 == (_LHASH *)0x0)) {
    CRYPTO_free(addr);
    CRYPTO_free(ptr);
  }
  else {
    *ptr = addr;
    ptr[2] = file;
    ptr[3] = line;
    uVar4 = DAT_00372738;
    ptr[1] = num;
    if ((uVar4 & 2) == 0) {
      ptr[4] = 0;
      ptr[5] = 0;
    }
    else {
      CRYPTO_THREADID_current((CRYPTO_THREADID *)(ptr + 4));
      uVar4 = DAT_00372738;
    }
    bVar5 = (uVar4 & 1) != 0;
    if (!bVar5) {
      ptr[7] = 0;
    }
    iVar1 = DAT_00372754 + 1;
    ptr[6] = DAT_00372754;
    DAT_00372754 = iVar1;
    if (bVar5) {
      tVar3 = time((time_t *)0x0);
      ptr[7] = tVar3;
    }
    CRYPTO_THREADID_current(aCStack_3c);
    ptr[8] = 0;
    if ((DAT_0037274c != (_LHASH *)0x0) &&
       (pvVar2 = lh_retrieve(DAT_0037274c,aCStack_3c), pvVar2 != (void *)0x0)) {
      iVar1 = *(int *)((int)pvVar2 + 0x18);
      ptr[8] = pvVar2;
      *(int *)((int)pvVar2 + 0x18) = iVar1 + 1;
    }
    pvVar2 = lh_insert(DAT_00372750,ptr);
    if (pvVar2 != (void *)0x0) {
      iVar1 = *(int *)((int)pvVar2 + 0x20);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + -1;
      }
      CRYPTO_free(pvVar2);
    }
  }
  CRYPTO_mem_ctrl(2);
  return;
}
