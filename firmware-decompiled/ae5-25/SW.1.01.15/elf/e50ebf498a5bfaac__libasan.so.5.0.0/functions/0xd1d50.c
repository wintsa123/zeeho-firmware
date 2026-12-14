// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb44、FUN_0002edd4、FUN_0002ede8、FUN_0002f094、FUN_0002f354，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000d1e8a，根据条件分支处理。
// 名称：FUN_000d1d50
// 地址：0xd1d50
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d1d50(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_38;
  int local_34;
  int iStack_30;
  undefined4 local_2c;

  local_38 = FUN_0002fb44();
  iVar1 = FUN_0002edd4(&local_38);
  if (iVar1 == 0) {
    iVar1 = FUN_0002ede8(&local_38);
    if (iVar1 == 0) {
      param_2[4] = param_2[4] + 1;
      return;
    }
    iVar1 = FUN_0002f094(&local_38);
    param_2[3] = param_2[3] + 1;
    param_2[2] = param_2[2] + iVar1;
    return;
  }
  iVar1 = FUN_0002f094(&local_38);
  param_2[1] = param_2[1] + 1;
  *param_2 = *param_2 + iVar1;
  local_34 = FUN_0002f354(&local_38);
  if (local_34 != 0) {
    iStack_30 = FUN_0002f094(&local_38);
    uVar8 = param_2[7];
    if (uVar8 == 0) {
      uVar6 = 0;
      uVar4 = (uint)param_2[6] / 0xc;
LAB_000d1e8a:
      local_2c = 1;
      if (uVar4 == uVar8) {
        uVar2 = uVar4 + 1;
        uVar7 = 0;
        uVar8 = uVar2;
        if ((uVar2 & uVar4) != 0) {
          uVar8 = -LZCOUNT(uVar2);
          uVar4 = uVar8 + 0x20;
          uVar7 = 0 << (uVar4 & 0xff) | 1 << (uVar8 & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
          uVar8 = 1 << (uVar4 & 0xff);
          bVar9 = uVar7 == 0;
          iVar1 = -LZCOUNT(uVar2);
          uVar4 = iVar1 + 0x1f;
          if (uVar7 == 0) {
            bVar9 = uVar8 <= uVar2;
          }
          if (bVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17b,"((size)) < (((1ULL << (up + 1))))",0,uVar2,0,uVar8,uVar7);
          }
          uVar5 = 0 << (uVar4 & 0xff) | 1 << (iVar1 - 1U & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
          uVar4 = 1 << (uVar4 & 0xff);
          if (uVar5 != 0 || uVar2 <= uVar4) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17c,"((size)) > (((1ULL << up)))",0,uVar2,0,uVar4,uVar5);
          }
        }
        if (uVar7 == 0 && uVar8 < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fd,"((size_)) <= ((new_capacity))",uVar7,uVar6,0,uVar8,uVar7);
        }
        if (DAT_00187970 == 0) {
          DAT_00187970 = FUN_000e44b8();
        }
        if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
          FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
          FUN_000ed68c();
        }
        uVar6 = uVar8 * 0xc + (DAT_00187970 - 1) & -DAT_00187970;
        iVar1 = FUN_000e538c(uVar6,"InternalMmapVector");
        FUN_000e29fc(iVar1,param_2[5],param_2[7] * 0xc);
        FUN_000e5414(param_2[5],param_2[6]);
        uVar8 = param_2[7];
        param_2[5] = iVar1;
        param_2[6] = uVar6;
      }
      else {
        iVar1 = param_2[5];
      }
      param_2[7] = uVar8 + 1;
      FUN_000e29fc(uVar8 * 0xc + iVar1,&local_34);
    }
    else {
      piVar3 = (int *)param_2[5];
      uVar6 = 0;
      iVar1 = 0;
      while (local_34 != *piVar3) {
        if (iVar1 == 0 && uVar6 == uVar8 - 1) {
          local_2c = 1;
          uVar4 = (uint)param_2[6] / 0xc;
          uVar6 = uVar8;
          if (uVar4 < uVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1be,"((size_)) <= ((capacity()))",0,uVar8,0,uVar4,0);
          }
          goto LAB_000d1e8a;
        }
        bVar9 = 0xfffffffe < uVar6;
        uVar6 = uVar6 + 1;
        piVar3 = piVar3 + 3;
        iVar1 = iVar1 + (uint)bVar9;
        if (iVar1 == 0 && uVar8 == uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1b6,"((i)) < ((size_))",iVar1,uVar8,0,uVar8,0);
        }
      }
      piVar3[1] = iStack_30 + piVar3[1];
      if (iVar1 != 0 || (uint)param_2[7] <= uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",iVar1,uVar6,iVar1,param_2[7],0);
      }
      piVar3[2] = piVar3[2] + 1;
    }
  }
  return;
}
