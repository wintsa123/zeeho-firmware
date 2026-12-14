// 功能：实现 CRYPTO_secure_malloc_init：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_THREAD_lock_new、OPENSSL_die、FUN_00171260、CRYPTO_zalloc、sysconf，使用字符串 "assertion failed: size > 0"，并访问全局量 DAT_001de178，根据条件分支处理。
// 名称：CRYPTO_secure_malloc_init
// 地址：0x1170a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_secure_malloc_init(uint param_1,uint param_2)

{
  void *pvVar1;
  uint uVar2;
  size_t __len;
  int iVar3;
  long lVar4;
  void *ptr;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;

  if ((DAT_001de178 != 0) || (DAT_001de17c = CRYPTO_THREAD_lock_new(), DAT_001de17c == 0)) {
    return 0;
  }
  DAT_001de150._4_4_ = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_001de158._0_4_ = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  DAT_001de158._4_4_ = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  DAT_001de150._0_4_ = (void *)0x0;
  DAT_001de160._0_4_ = (void *)0x0;
  DAT_001de168._0_4_ = 0;
  DAT_001de170._0_4_ = (void *)0x0;
  DAT_001de160._4_4_ = DAT_001de150._4_4_;
  DAT_001de168._4_4_ = DAT_001de150._4_4_;
  DAT_001de170._4_4_ = DAT_001de150._4_4_;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: size > 0","crypto/mem_sec.c",0x186);
  }
  if ((param_1 - 1 & param_1) != 0) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: (size & (size - 1)) == 0","crypto/mem_sec.c",0x187);
  }
  if ((int)param_2 < 1) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: minsize > 0","crypto/mem_sec.c",0x188);
  }
  if ((param_2 - 1 & param_2) != 0) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: (minsize & (minsize - 1)) == 0","crypto/mem_sec.c",0x189);
  }
  for (; (int)param_2 < 8; param_2 = param_2 << 1) {
  }
  DAT_001de158._4_4_ = param_1;
  DAT_001de168._0_4_ = param_2;
  uVar2 = FUN_00171260(param_1,param_2);
  DAT_001de170._4_4_ = (void *)(uVar2 << 1);
  ptr = (void *)0x0;
  uVar6 = (uint)DAT_001de170._4_4_;
  pvVar1 = (void *)0x0;
  if ((uVar2 & 0x7fffffff) >> 2 != 0) {
    do {
      DAT_001de160._4_4_ = pvVar1;
      uVar6 = uVar6 >> 1;
      pvVar1 = (void *)((int)DAT_001de160._4_4_ + 1);
    } while (uVar6 != 0);
    DAT_001de160._0_4_ =
         (void *)CRYPTO_zalloc((int)DAT_001de160._4_4_ << 2,"crypto/mem_sec.c",0x19e);
    if ((void *)DAT_001de160 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: sh.freelist != NULL","crypto/mem_sec.c",0x19f);
    }
    DAT_001de168._4_4_ =
         (void *)CRYPTO_zalloc((uint)DAT_001de170._4_4_ >> 3,"crypto/mem_sec.c",0x1a3);
    if (DAT_001de168._4_4_ == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: sh.bittable != NULL","crypto/mem_sec.c",0x1a4);
    }
    DAT_001de170._0_4_ =
         (void *)CRYPTO_zalloc((uint)DAT_001de170._4_4_ >> 3,"crypto/mem_sec.c",0x1a8);
    if ((void *)DAT_001de170 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: sh.bitmalloc != NULL","crypto/mem_sec.c",0x1a9);
    }
    __len = sysconf(0x1e);
    if ((int)__len < 1) {
      iVar8 = 0x2000;
    }
    else {
      iVar8 = __len << 1;
    }
    DAT_001de150._4_4_ = (void *)(DAT_001de158._4_4_ + iVar8);
    if ((int)__len < 1) {
      __len = 0x1000;
    }
    DAT_001de150._0_4_ = mmap((void *)0x0,(size_t)DAT_001de150._4_4_,3,0x22,-1,0);
    if ((void *)DAT_001de150 != (void *)0xffffffff) {
      DAT_001de158._0_4_ = (void *)((int)(void *)DAT_001de150 + __len);
      FUN_001169b0((void *)DAT_001de158,0,DAT_001de168._4_4_);
      FUN_00116a64((void *)DAT_001de160,(void *)DAT_001de158);
      iVar3 = mprotect((void *)DAT_001de150,__len,0);
      if (iVar3 < 0) {
        uVar7 = 2;
      }
      else {
        uVar7 = 1;
      }
      iVar8 = mprotect((void *)((iVar8 + (DAT_001de158._4_4_ - 1) & -__len) +
                               (int)(void *)DAT_001de150),__len,0);
      if (iVar8 < 0) {
        uVar7 = 2;
      }
      lVar4 = syscall(0x186,(void *)DAT_001de158,DAT_001de158._4_4_,1);
      if ((lVar4 < 0) &&
         ((piVar5 = __errno_location(), *piVar5 != 0x26 ||
          (iVar8 = mlock((void *)DAT_001de158,DAT_001de158._4_4_), iVar8 < 0)))) {
        uVar7 = 2;
      }
      iVar8 = madvise((void *)DAT_001de158,DAT_001de158._4_4_,0x10);
      DAT_001de178 = 1;
      if (iVar8 < 0) {
        uVar7 = 2;
      }
      return uVar7;
    }
    DAT_001de150._0_4_ = (void *)0xffffffff;
    ptr = (void *)DAT_001de160;
  }
  CRYPTO_free(ptr);
  CRYPTO_free(DAT_001de168._4_4_);
  CRYPTO_free((void *)DAT_001de170);
  if (((void *)DAT_001de150 != (void *)0x0) && (DAT_001de150._4_4_ != (void *)0x0)) {
    munmap((void *)DAT_001de150,(size_t)DAT_001de150._4_4_);
  }
  DAT_001de150._4_4_ = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_001de158._0_4_ = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  DAT_001de158._4_4_ = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  DAT_001de150._0_4_ = (void *)0x0;
  DAT_001de160._0_4_ = (void *)0x0;
  DAT_001de168._0_4_ = 0;
  DAT_001de170._0_4_ = (void *)0x0;
  DAT_001de160._4_4_ = DAT_001de150._4_4_;
  DAT_001de168._4_4_ = DAT_001de150._4_4_;
  DAT_001de170._4_4_ = DAT_001de150._4_4_;
  CRYPTO_THREAD_lock_free(DAT_001de17c);
  DAT_001de17c = 0;
  return 0;
}
