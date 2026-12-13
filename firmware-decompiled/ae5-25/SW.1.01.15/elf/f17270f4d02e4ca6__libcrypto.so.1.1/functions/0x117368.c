// 功能：功能未能确认；可见对 CRYPTO_free、munmap 的调用。
// 名称：CRYPTO_secure_malloc_done
// 地址：0x117368
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_secure_malloc_done(void)

{
  if (DAT_001de180 != 0) {
    return 0;
  }
  CRYPTO_free((void *)DAT_001de160);
  CRYPTO_free(DAT_001de168._4_4_);
  CRYPTO_free((void *)DAT_001de170);
  if (((void *)DAT_001de150 != (void *)0x0) && (DAT_001de150._4_4_ != 0)) {
    munmap((void *)DAT_001de150,DAT_001de150._4_4_);
  }
  DAT_001de150._4_4_ = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_001de158._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  DAT_001de158._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  DAT_001de150._0_4_ = (void *)0x0;
  DAT_001de178 = 0;
  DAT_001de160._0_4_ = (void *)0x0;
  DAT_001de168._0_4_ = 0;
  DAT_001de170._0_4_ = (void *)0x0;
  DAT_001de160._4_4_ = DAT_001de150._4_4_;
  DAT_001de168._4_4_ = (void *)DAT_001de150._4_4_;
  DAT_001de170._4_4_ = DAT_001de150._4_4_;
  CRYPTO_THREAD_lock_free(DAT_001de17c);
  DAT_001de17c = 0;
  return 1;
}
