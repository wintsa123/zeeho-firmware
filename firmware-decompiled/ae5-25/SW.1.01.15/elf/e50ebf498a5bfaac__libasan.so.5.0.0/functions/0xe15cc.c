// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e37b8、FUN_000e2b10、FUN_000e3850、FUN_000e2c34、FUN_000e44b8，使用字符串 "PATH"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000e15cc
// 地址：0xe15cc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e15cc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  iVar1 = FUN_000e37b8();
  if (iVar1 != 0) {
    uVar2 = FUN_000e2b10(param_1);
    return uVar2;
  }
  pcVar3 = (char *)FUN_000e3850("PATH");
  if (pcVar3 == (char *)0x0) {
    return 0;
  }
  iVar1 = FUN_000e2c34(param_1);
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000e1770:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar9 = DAT_00187970 + 0xfff & -DAT_00187970;
  iVar4 = FUN_000e538c(uVar9,"InternalMmapVector",0);
  FUN_000e29fc(iVar4,0,0);
  FUN_000e5414(0,0);
  iVar6 = iVar4;
  uVar8 = uVar9;
  if (uVar9 < 0x1000) {
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000e1770;
    uVar8 = DAT_00187970 + 0xfff & -DAT_00187970;
    iVar6 = FUN_000e538c(uVar8,"InternalMmapVector",0);
    FUN_000e29fc(iVar6,iVar4,0);
    FUN_000e5414(iVar4,uVar9);
  }
  FUN_000e2a6c(iVar6,0,0x1000);
  do {
    pcVar5 = (char *)FUN_000e2be0(pcVar3,0x3a);
    uVar9 = (int)pcVar5 - (int)pcVar3;
    if (iVar1 + uVar9 + 2 < 0x1001) {
      FUN_000e29fc(iVar6,pcVar3,uVar9);
      if (0xfff < uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",0,uVar9,0,0x1000,0);
      }
      *(undefined1 *)(iVar6 + uVar9) = 0x2f;
      if (uVar9 + 1 == 0x1000) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",0x2f,0x1000,0,0x1000,0);
      }
      uVar7 = iVar1 + uVar9 + 1;
      FUN_000e29fc(uVar9 + 1 + iVar6,param_1,iVar1);
      if (0xfff < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",0,uVar7,0,0x1000,0);
      }
      *(undefined1 *)(iVar6 + uVar7) = 0;
      iVar4 = FUN_000e37b8(iVar6);
      if (iVar4 != 0) {
        uVar2 = FUN_000e2b10(iVar6);
LAB_000e16c4:
        FUN_000e5414(iVar6,uVar8);
        return uVar2;
      }
    }
    uVar2 = 0;
    if (*pcVar5 == '\0') goto LAB_000e16c4;
    pcVar3 = pcVar5 + 1;
  } while( true );
}
