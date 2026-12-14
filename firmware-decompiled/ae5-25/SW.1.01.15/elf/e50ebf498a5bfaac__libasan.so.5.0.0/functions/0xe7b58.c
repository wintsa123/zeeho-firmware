// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、FUN_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000e7b58
// 地址：0xe7b58
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_000e7b58(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  uint local_30;
  int local_2c;

  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000e7da2:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar7 = DAT_00187970 + 7 & -DAT_00187970;
  iVar1 = FUN_000e538c(uVar7,"InternalMmapVector");
  FUN_000e29fc(iVar1,*param_1,param_1[2] << 3);
  FUN_000e5414(*param_1,param_1[1]);
  *param_1 = iVar1;
  param_1[1] = uVar7;
  uVar5 = DAT_00589ee8 + 100;
  if (uVar7 >> 3 < uVar5) {
    if (uVar5 < (uint)param_1[2]) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1fd,"((size_)) <= ((new_capacity))",uVar5,param_1[2],0,uVar5,0);
    }
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000e7da2;
    uVar5 = uVar5 * 8 + (DAT_00187970 - 1) & -DAT_00187970;
    iVar1 = FUN_000e538c(uVar5,"InternalMmapVector");
    FUN_000e29fc(iVar1,*param_1,param_1[2] << 3);
    FUN_000e5414(*param_1,param_1[1]);
    *param_1 = iVar1;
    param_1[1] = uVar5;
  }
  iVar1 = 0;
  do {
    for (piVar6 = (int *)((&DAT_00189ae8)[iVar1] & 0xfffffffe); piVar6 != (int *)0x0;
        piVar6 = (int *)*piVar6) {
      uVar5 = param_1[2];
      local_30 = piVar6[1];
      uVar7 = (uint)param_1[1] >> 3;
      local_2c = (int)piVar6;
      if (uVar7 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1be,"((size_)) <= ((capacity()))",0,uVar5,0,uVar7,0);
      }
      if (uVar5 == uVar7) {
        uVar3 = uVar5 + 1;
        uVar10 = 0;
        uVar7 = uVar3;
        if ((uVar5 & uVar3) != 0) {
          uVar10 = -LZCOUNT(uVar3);
          uVar2 = uVar10 + 0x20;
          iVar9 = -LZCOUNT(uVar3);
          uVar8 = iVar9 + 0x1f;
          uVar7 = 1 << (uVar2 & 0xff);
          uVar10 = 0 << (uVar2 & 0xff) | 1 << (uVar10 & 0xff) | 1U >> (0x20 - uVar2 & 0xff);
          bVar11 = uVar10 == 0;
          if (uVar10 == 0) {
            bVar11 = uVar7 <= uVar3;
          }
          if (bVar11) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17b,"((size)) < (((1ULL << (up + 1))))",0,uVar3,0,uVar7,uVar10);
          }
          uVar4 = 0 << (uVar8 & 0xff) | 1 << (iVar9 - 1U & 0xff) | 1U >> (0x20 - uVar8 & 0xff);
          uVar2 = 1 << (uVar8 & 0xff);
          if (uVar4 != 0 || uVar3 <= uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17c,"((size)) > (((1ULL << up)))",0,uVar3,0,uVar2,uVar4);
          }
        }
        if (uVar10 == 0 && uVar7 < uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar5,0,uVar7,uVar10);
        }
        if (DAT_00187970 == 0) {
          DAT_00187970 = FUN_000e44b8();
        }
        if ((DAT_00187970 & DAT_00187970 - 1) != 0) goto LAB_000e7da2;
        uVar7 = (DAT_00187970 - 1) + uVar7 * 8 & -DAT_00187970;
        iVar9 = FUN_000e538c(uVar7,"InternalMmapVector");
        FUN_000e29fc(iVar9,*param_1,param_1[2] << 3);
        FUN_000e5414(*param_1,param_1[1]);
        uVar5 = param_1[2];
        *param_1 = iVar9;
        param_1[1] = uVar7;
      }
      else {
        iVar9 = *param_1;
      }
      param_1[2] = uVar5 + 1;
      FUN_000e29fc(iVar9 + uVar5 * 8,&local_30,8);
    }
    iVar1 = iVar1 + 1;
    if (iVar1 == 0x100000) {
      FUN_000e7ec4(*param_1,param_1[2],&LAB_000e7924_1);
      return param_1;
    }
  } while( true );
}
