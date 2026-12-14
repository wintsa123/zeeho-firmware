// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000205fc、FUN_0001f954、FUN_00020694、FUN_0001fa78、FUN_000212fc，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_0003b64c，根据条件分支处理。
// 名称：FUN_0001e3d0
// 地址：0x1e3d0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e3d0(undefined4 param_1)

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

  iVar1 = FUN_000205fc();
  if (iVar1 != 0) {
    uVar2 = FUN_0001f954(param_1);
    return uVar2;
  }
  pcVar3 = (char *)FUN_00020694(&DAT_0003b64c);
  if (pcVar3 == (char *)0x0) {
    return 0;
  }
  iVar1 = FUN_0001fa78(param_1);
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_0001e574:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar9 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
  iVar4 = FUN_000221d0(uVar9,"InternalMmapVector",0);
  FUN_0001f840(iVar4,0,0);
  FUN_00022258(0,0);
  iVar6 = iVar4;
  uVar8 = uVar9;
  if (uVar9 < 0x1000) {
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0001e574;
    uVar8 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
    iVar6 = FUN_000221d0(uVar8,"InternalMmapVector",0);
    FUN_0001f840(iVar6,iVar4,0);
    FUN_00022258(iVar4,uVar9);
  }
  FUN_0001f8b0(iVar6,0,0x1000);
  do {
    pcVar5 = (char *)FUN_0001fa24(pcVar3,0x3a);
    uVar9 = (int)pcVar5 - (int)pcVar3;
    if (iVar1 + uVar9 + 2 < 0x1001) {
      FUN_0001f840(iVar6,pcVar3,uVar9);
      if (0xfff < uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",0,uVar9,0,0x1000,0);
      }
      *(undefined1 *)(iVar6 + uVar9) = 0x2f;
      if (uVar9 + 1 == 0x1000) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",0x2f,0x1000,0,0x1000,0);
      }
      uVar7 = iVar1 + uVar9 + 1;
      FUN_0001f840(uVar9 + 1 + iVar6,param_1,iVar1);
      if (0xfff < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",0,uVar7,0,0x1000,0);
      }
      *(undefined1 *)(iVar6 + uVar7) = 0;
      iVar4 = FUN_000205fc(iVar6);
      if (iVar4 != 0) {
        uVar2 = FUN_0001f954(iVar6);
LAB_0001e4c8:
        FUN_00022258(iVar6,uVar8);
        return uVar2;
      }
    }
    uVar2 = 0;
    if (*pcVar5 == '\0') goto LAB_0001e4c8;
    pcVar3 = pcVar5 + 1;
  } while( true );
}
