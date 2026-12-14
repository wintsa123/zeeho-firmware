// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、FUN_00031520、FUN_0003043c、FUN_00030444、FUN_00030454，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0058a058，根据条件分支处理。
// 名称：FUN_000eecc0
// 地址：0xeecc0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000eecc0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  int local_34 [2];
  undefined1 auStack_2c [8];

  local_34[0] = param_1;
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                 ,0x16f,"((arg)) != (0)",param_4,0,0);
  }
  local_34[0] = FUN_00031520();
  FUN_0003043c(auStack_2c,local_34[0]);
  iVar1 = FUN_00030444(auStack_2c);
  if ((iVar1 != 0) && (iVar2 = FUN_00030454(auStack_2c), iVar1 = local_34[0], iVar2 == 3)) {
    if (DAT_0058a058 != '\0') {
      iVar2 = FUN_00031330(auStack_2c);
      iVar2 = iVar2 + local_34[0];
      uVar4 = FUN_00031330(auStack_2c);
      FUN_000e6f10("Ignored: chunk %p-%p of size %zu.\n",iVar1,iVar2,uVar4);
    }
    uVar6 = param_2[2];
    uVar3 = (uint)param_2[1] >> 2;
    if (uVar3 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1be,"((size_)) <= ((capacity()))",0,uVar6,0,uVar3,0);
    }
    if (uVar6 == uVar3) {
      uVar5 = uVar6 + 1;
      uVar8 = 0;
      uVar3 = uVar5;
      if ((uVar6 & uVar5) != 0) {
        uVar3 = -LZCOUNT(uVar5);
        uVar9 = uVar3 + 0x20;
        uVar8 = 0 << (uVar9 & 0xff) | 1 << (uVar3 & 0xff) | 1U >> (0x20 - uVar9 & 0xff);
        uVar3 = 1 << (uVar9 & 0xff);
        bVar10 = uVar8 == 0;
        iVar1 = -LZCOUNT(uVar5);
        uVar9 = iVar1 + 0x1f;
        if (uVar8 == 0) {
          bVar10 = uVar3 <= uVar5;
        }
        if (bVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17b,"((size)) < (((1ULL << (up + 1))))",0,uVar5,0,uVar3,uVar8);
        }
        uVar7 = 0 << (uVar9 & 0xff) | 1 << (iVar1 - 1U & 0xff) | 1U >> (0x20 - uVar9 & 0xff);
        uVar9 = 1 << (uVar9 & 0xff);
        if (uVar7 != 0 || uVar5 <= uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17c,"((size)) > (((1ULL << up)))",0,uVar5,0,uVar9,uVar7);
        }
      }
      if (uVar8 == 0 && uVar3 < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar6,0,uVar3,uVar8);
      }
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 & DAT_00187970 - 1) != 0) {
        FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      }
      uVar3 = uVar3 * 4 + (DAT_00187970 - 1) & -DAT_00187970;
      iVar1 = FUN_000e538c(uVar3,"InternalMmapVector");
      FUN_000e29fc(iVar1,*param_2,param_2[2] << 2);
      FUN_000e5414(*param_2,param_2[1]);
      uVar6 = param_2[2];
      *param_2 = iVar1;
      param_2[1] = uVar3;
    }
    else {
      iVar1 = *param_2;
    }
    param_2[2] = uVar6 + 1;
    FUN_000e29fc(iVar1 + uVar6 * 4,local_34,4);
  }
  return;
}
