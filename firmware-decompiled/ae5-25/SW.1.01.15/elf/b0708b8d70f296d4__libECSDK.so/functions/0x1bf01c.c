// 功能：实现 CRYPTO_mem_leaks：处理相关业务逻辑；调用 CRYPTO_mem_ctrl、lh_doall_arg、BIO_printf、CRYPTO_lock、lh_free，使用字符串 "%ld bytes leaked in %d chunks "，并访问全局量 DAT_00372750，根据条件分支处理。
// 名称：CRYPTO_mem_leaks
// 地址：0x1bf01c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_mem_leaks(bio_st *bio)

{
  undefined4 uVar1;
  ulong uVar2;
  bio_st *local_1c;
  int local_18;
  long local_14;

  if ((DAT_00372750 == (_LHASH *)0x0) && (DAT_0037274c == (_LHASH *)0x0)) {
    return;
  }
  CRYPTO_mem_ctrl(3);
  local_14 = 0;
  local_18 = 0;
  local_1c = bio;
  if (DAT_00372750 != (_LHASH *)0x0) {
    lh_doall_arg(DAT_00372750,(LHASH_DOALL_ARG_FN_TYPE)&LAB_001bea34_1,&local_1c);
    if (local_18 != 0) {
      BIO_printf(bio,"%ld bytes leaked in %d chunks\n",local_14,local_18);
      CRYPTO_mem_ctrl(2);
      return;
    }
  }
  CRYPTO_lock(9,0x14,"mem_dbg.c",0x2f1);
  uVar1 = DAT_0037273c;
  DAT_0037273c = 0;
  if (DAT_00372750 != (_LHASH *)0x0) {
    lh_free(DAT_00372750);
    DAT_00372750 = (_LHASH *)0x0;
  }
  if ((DAT_0037274c != (_LHASH *)0x0) && (uVar2 = lh_num_items(DAT_0037274c), uVar2 == 0)) {
    lh_free(DAT_0037274c);
    DAT_0037274c = (_LHASH *)0x0;
  }
  DAT_0037273c = uVar1;
  CRYPTO_lock(10,0x14,"mem_dbg.c",0x306);
  CRYPTO_mem_ctrl(2);
  return;
}
