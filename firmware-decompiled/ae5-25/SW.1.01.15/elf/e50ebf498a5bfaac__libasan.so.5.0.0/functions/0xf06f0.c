// 功能：实现 __lsan_register_root_region：初始化、分配或创建对象并建立所需关联；调用 FUN_000e39e4、FUN_000ed6e4、capacity、LZCOUNT、FUN_000e44b8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0058a0d0，根据条件分支处理。
// 名称：__lsan_register_root_region
// 地址：0xf06f0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __lsan_register_root_region(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_30;
  undefined4 local_2c;

  FUN_000e39e4(&DAT_0058a0d0);
  piVar1 = DAT_0058a0b8;
  if (DAT_0058a0b8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                 ,0x336,"((root_regions)) != (0)");
  }
  uVar4 = DAT_0058a0b8[2];
  uVar2 = (uint)DAT_0058a0b8[1] >> 3;
  local_30 = param_1;
  local_2c = param_2;
  if (uVar2 < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                 ,0x1be,"((size_)) <= ((capacity()))",0,uVar4,0,uVar2,0);
  }
  if (uVar4 == uVar2) {
    uVar3 = uVar4 + 1;
    uVar7 = 0;
    uVar2 = uVar3;
    if ((uVar4 & uVar3) != 0) {
      uVar2 = -LZCOUNT(uVar3);
      uVar8 = uVar2 + 0x20;
      uVar7 = 0 << (uVar8 & 0xff) | 1 << (uVar2 & 0xff) | 1U >> (0x20 - uVar8 & 0xff);
      uVar2 = 1 << (uVar8 & 0xff);
      bVar9 = uVar7 == 0;
      iVar6 = -LZCOUNT(uVar3);
      uVar8 = iVar6 + 0x1f;
      if (uVar7 == 0) {
        bVar9 = uVar2 <= uVar3;
      }
      if (bVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x17b,"((size)) < (((1ULL << (up + 1))))",0,uVar3,0,uVar2,uVar7);
      }
      uVar5 = 0 << (uVar8 & 0xff) | 1 << (iVar6 - 1U & 0xff) | 1U >> (0x20 - uVar8 & 0xff);
      uVar8 = 1 << (uVar8 & 0xff);
      if (uVar5 != 0 || uVar3 <= uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x17c,"((size)) > (((1ULL << up)))",0,uVar3,0,uVar8,uVar5);
      }
    }
    if (uVar7 == 0 && uVar2 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar4,0,uVar2,uVar7);
    }
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
      FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
      FUN_000ed68c();
    }
    uVar2 = uVar2 * 8 + (DAT_00187970 - 1) & -DAT_00187970;
    iVar6 = FUN_000e538c(uVar2,"InternalMmapVector");
    FUN_000e29fc(iVar6,*piVar1,piVar1[2] << 3);
    FUN_000e5414(*piVar1,piVar1[1]);
    uVar4 = piVar1[2];
    *piVar1 = iVar6;
    piVar1[1] = uVar2;
  }
  else {
    iVar6 = *DAT_0058a0b8;
  }
  piVar1[2] = uVar4 + 1;
  FUN_000e29fc(iVar6 + uVar4 * 8,&local_30,8);
  if (DAT_00189984 != 0) {
    FUN_000e6f10("Registered root region at %p of size %llu\n",param_1,param_2);
  }
  FUN_000e3a54(&DAT_0058a0d0);
  return;
}
