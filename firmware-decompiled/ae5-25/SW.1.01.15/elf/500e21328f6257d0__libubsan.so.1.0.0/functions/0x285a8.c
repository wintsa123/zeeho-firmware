// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000208ec、FUN_0001f9a0、FUN_0002a528、FUN_0001f954、capacity，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_000285a8
// 地址：0x285a8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_000285a8(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  FUN_000208ec(param_1[4]);
  if ((param_1[3] == 0) || (iVar1 = FUN_0001f9a0(param_1[3],param_2), iVar1 != 0)) {
    if (param_1[2] != 0) {
      iVar1 = *param_1;
      uVar6 = 0;
      while( true ) {
        iVar1 = FUN_0001f9a0(*(undefined4 *)(iVar1 + uVar6 * 4),param_2);
        if (iVar1 == 0) {
          if ((uint)param_1[2] <= uVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1b6,"((i)) < ((size_))",uVar6 * 4,uVar6,0,param_1[2],0);
          }
          iVar1 = *(int *)(*param_1 + uVar6 * 4);
          param_1[3] = iVar1;
          return iVar1;
        }
        uVar4 = param_1[2];
        uVar6 = uVar6 + 1;
        if (uVar4 <= uVar6) break;
        iVar1 = *param_1;
        if (uVar4 <= uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1b6,"((i)) < ((size_))",0,uVar6,0,uVar4,0);
        }
      }
    }
    iVar1 = FUN_0001f954(param_2);
    uVar4 = param_1[2];
    uVar6 = (uint)param_1[1] >> 2;
    param_1[3] = iVar1;
    if (uVar6 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1be,"((size_)) <= ((capacity()))",0,uVar4,0,uVar6,0);
    }
    if (uVar4 == uVar6) {
      uVar2 = uVar4 + 1;
      uVar5 = 0;
      uVar6 = uVar2;
      if ((uVar4 & uVar2) != 0) {
        uVar6 = -LZCOUNT(uVar2);
        uVar7 = uVar6 + 0x20;
        uVar5 = 0 << (uVar7 & 0xff) | 1 << (uVar6 & 0xff) | 1U >> (0x20 - uVar7 & 0xff);
        uVar6 = 1 << (uVar7 & 0xff);
        bVar8 = uVar5 == 0;
        iVar1 = -LZCOUNT(uVar2);
        uVar7 = iVar1 + 0x1f;
        if (uVar5 == 0) {
          bVar8 = uVar6 <= uVar2;
        }
        if (bVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17b,"((size)) < (((1ULL << (up + 1))))",0,uVar2,0,uVar6,uVar5);
        }
        uVar3 = 0 << (uVar7 & 0xff) | 1 << (iVar1 - 1U & 0xff) | 1U >> (0x20 - uVar7 & 0xff);
        uVar7 = 1 << (uVar7 & 0xff);
        if (uVar3 != 0 || uVar2 <= uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17c,"((size)) > (((1ULL << up)))",0,uVar2,0,uVar7,uVar3);
        }
      }
      if (uVar5 == 0 && uVar6 < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar4,0,uVar6,uVar5);
      }
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) {
        FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_0002a4d0();
      }
      uVar6 = uVar6 * 4 + (DAT_000c0a70 - 1) & -DAT_000c0a70;
      iVar1 = FUN_000221d0(uVar6,"InternalMmapVector");
      FUN_0001f840(iVar1,*param_1,param_1[2] << 2);
      FUN_00022258(*param_1,param_1[1]);
      uVar4 = param_1[2];
      *param_1 = iVar1;
      param_1[1] = uVar6;
    }
    else {
      iVar1 = *param_1;
    }
    param_1[2] = uVar4 + 1;
    FUN_0001f840(iVar1 + uVar4 * 4,param_1 + 3,4);
  }
  return param_1[3];
}
