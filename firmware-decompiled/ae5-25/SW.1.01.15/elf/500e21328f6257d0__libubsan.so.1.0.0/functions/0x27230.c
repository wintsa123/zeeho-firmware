// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000271bc、FUN_0002091c、FUN_00020448、FUN_00023d54、FUN_00020928，使用字符串 "Attached to thread %zu. "，并访问全局量 DAT_000c2a84，根据条件分支处理。
// 名称：FUN_00027230
// 地址：0x27230
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00027230(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_38;
  uint local_34;
  int local_30;
  undefined4 local_2c;

  iVar1 = FUN_000271bc(param_1 + 4);
  if (iVar1 == 0) {
    uVar2 = FUN_0002091c(0x10,param_3,0,0);
    iVar1 = FUN_00020448(uVar2,&local_38);
    if (iVar1 == 0) {
      if (1 < DAT_000c2a84) {
        FUN_00023d54("Attached to thread %zu.\n",param_3);
      }
LAB_0002727a:
      uVar2 = FUN_00020928(param_3,&local_34,0x40000000);
      iVar1 = FUN_00020448(uVar2,&local_30);
      if (iVar1 != 0) goto code_r0x00027290;
      goto LAB_00027296;
    }
    if (DAT_000c2a84 != 0) {
      FUN_00023d54("Could not attach to thread %zu (errno %d).\n",param_3,local_38);
    }
  }
  return 0;
code_r0x00027290:
  if (local_30 != 4) {
LAB_00027296:
    iVar1 = FUN_00020448(uVar2,&local_30);
    if (iVar1 != 0) {
      if (DAT_000c2a84 != 0) {
        FUN_00023d54("Waiting on thread %zu failed, detaching (errno %d).\n",param_3,local_30);
      }
      FUN_0002091c(0x11,param_3,0);
      return 0;
    }
    if (((local_34 & 0xff) != 0x7f) || ((local_34 & 0xffff) >> 8 == 0x13)) {
      uVar5 = *(uint *)(param_1 + 0x10);
      uVar7 = *(uint *)(param_1 + 0xc) >> 3;
      local_30 = param_3;
      local_2c = param_4;
      if (uVar7 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1be,"((size_)) <= ((capacity()))",0,uVar5,0,uVar7,0);
      }
      if (uVar5 == uVar7) {
        uVar3 = uVar5 + 1;
        uVar6 = 0;
        uVar7 = uVar3;
        if ((uVar5 & uVar3) != 0) {
          uVar7 = -LZCOUNT(uVar3);
          uVar8 = uVar7 + 0x20;
          uVar6 = 0 << (uVar8 & 0xff) | 1 << (uVar7 & 0xff) | 1U >> (0x20 - uVar8 & 0xff);
          uVar7 = 1 << (uVar8 & 0xff);
          bVar9 = uVar6 == 0;
          iVar1 = -LZCOUNT(uVar3);
          uVar8 = iVar1 + 0x1f;
          if (uVar6 == 0) {
            bVar9 = uVar7 <= uVar3;
          }
          if (bVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17b,"((size)) < (((1ULL << (up + 1))))",0,uVar3,0,uVar7,uVar6);
          }
          uVar4 = 0 << (uVar8 & 0xff) | 1 << (iVar1 - 1U & 0xff) | 1U >> (0x20 - uVar8 & 0xff);
          uVar8 = 1 << (uVar8 & 0xff);
          if (uVar4 != 0 || uVar3 <= uVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17c,"((size)) > (((1ULL << up)))",0,uVar3,0,uVar8,uVar4);
          }
        }
        if (uVar6 == 0 && uVar7 < uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar5,0,uVar7,uVar6);
        }
        if (DAT_000c0a70 == 0) {
          DAT_000c0a70 = FUN_000212fc();
        }
        if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) {
          FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
          FUN_0002a4d0();
        }
        uVar7 = (DAT_000c0a70 - 1) + uVar7 * 8 & -DAT_000c0a70;
        iVar1 = FUN_000221d0(uVar7,"InternalMmapVector");
        FUN_0001f840(iVar1,*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0x10) << 3);
        FUN_00022258(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
        uVar5 = *(uint *)(param_1 + 0x10);
        *(int *)(param_1 + 8) = iVar1;
        *(uint *)(param_1 + 0xc) = uVar7;
      }
      else {
        iVar1 = *(int *)(param_1 + 8);
      }
      *(uint *)(param_1 + 0x10) = uVar5 + 1;
      FUN_0001f840(iVar1 + uVar5 * 8,&local_30,8);
      return 1;
    }
    FUN_0002091c(7,param_3,0);
  }
  goto LAB_0002727a;
}
