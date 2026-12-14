// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023b8c、FUN_0001e114、FUN_0002a528、capacity、LZCOUNT，使用字符串 "/proc/%d/task/%d/status"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_00020c10
// 地址：0x20c10
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_00020c10(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined1 local_79;
  undefined1 auStack_78 [84];

  FUN_00023b8c(auStack_78,0x50,"/proc/%d/task/%d/status",*param_1,param_2);
  iVar1 = FUN_0001e114(auStack_78,param_1 + 2,0x4000000,0);
  if ((iVar1 != 0) && (uVar4 = param_1[4], uVar4 != 0)) {
    uVar2 = param_1[3];
    local_79 = 0;
    if (uVar2 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1be,"((size_)) <= ((capacity()))",0,uVar4,0,uVar2,0);
    }
    if (uVar4 == uVar2) {
      uVar2 = uVar4 + 1;
      if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x177,"((size)) != (0)",0,0,0,0,0);
      }
      uVar6 = uVar2;
      if ((uVar4 & uVar2) != 0) {
        uVar6 = -LZCOUNT(uVar2);
        uVar8 = uVar6 + 0x20;
        uVar7 = 0 << (uVar8 & 0xff) | 1 << (uVar6 & 0xff) | 1U >> (0x20 - uVar8 & 0xff);
        uVar6 = 1 << (uVar8 & 0xff);
        bVar9 = uVar7 == 0;
        iVar1 = -LZCOUNT(uVar2);
        uVar8 = iVar1 + 0x1f;
        if (uVar7 == 0) {
          bVar9 = uVar6 <= uVar2;
        }
        if (bVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17b,"((size)) < (((1ULL << (up + 1))))",0,uVar2,0,uVar6,uVar7);
        }
        uVar5 = 0 << (uVar8 & 0xff) | 1 << (iVar1 - 1U & 0xff) | 1U >> (0x20 - uVar8 & 0xff);
        uVar7 = 1 << (uVar8 & 0xff);
        if (uVar5 != 0 || uVar2 <= uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17c,"((size)) > (((1ULL << up)))",0,uVar2,0,uVar7,uVar5);
        }
        if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fc,"((new_capacity)) > ((0))",0,0,0,0,0);
        }
      }
      if (uVar6 < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar4,0,uVar6,0);
      }
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = getauxval(6);
      }
      if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) {
        FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_0002a4d0();
      }
      uVar2 = uVar6 + (DAT_000c0a70 - 1) & -DAT_000c0a70;
      iVar1 = FUN_000221d0(uVar2,"InternalMmapVector");
      FUN_0001f840(iVar1,param_1[2],param_1[4]);
      FUN_00022258(param_1[2],param_1[3]);
      uVar4 = param_1[4];
      param_1[2] = iVar1;
      param_1[3] = uVar2;
    }
    else {
      iVar1 = param_1[2];
    }
    param_1[4] = uVar4 + 1;
    FUN_0001f840(iVar1 + uVar4,&local_79,1);
    iVar1 = FUN_0001fbd8(param_1[2],"\nPPid:");
    if (iVar1 != 0) {
      iVar3 = FUN_0001fa78("\nPPid:");
      iVar1 = FUN_0001fd84(iVar3 + iVar1);
      return iVar1 != 0;
    }
  }
  return false;
}
