// 功能：实现 __asan_after_dynamic_init：初始化、分配或创建对象并建立所需关联；调用 FUN_000d39d8、FUN_000ed6e4、FUN_000e39e4、FUN_000e3a54、FUN_000e44b8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ae5c，根据条件分支处理。
// 名称：__asan_after_dynamic_init
// 地址：0x41054
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_after_dynamic_init(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint local_40;
  int iStack_3c;

  if (((DAT_0015ae5c == '\0') || (iVar1 = FUN_000d39d8(), iVar1 == 0)) ||
     (DAT_0015aef0 == (int *)0x0)) {
    return;
  }
  if (DAT_0015e9ec == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_globals.cc"
                 ,0x1b0,"((asan_inited)) != (0)",0,0,0);
  }
  FUN_000e39e4(&DAT_0015aeb0);
  uVar4 = DAT_0015aef0[2];
  if (uVar4 == 0) {
LAB_00041232:
    FUN_000e3a54(&DAT_0015aeb0);
    return;
  }
  local_40 = 0;
  iStack_3c = 0;
  uVar5 = uVar4;
  do {
    iVar1 = *DAT_0015aef0;
    if (iStack_3c != 0 || uVar5 <= local_40) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1b6,"((i)) < ((size_))",local_40,local_40,iStack_3c,uVar5,0);
    }
    iVar9 = local_40 * 0x24;
    iVar8 = iVar1 + iVar9;
    if (*(char *)(iVar8 + 0x20) == '\0') {
      uVar5 = *(int *)(iVar8 + 8) + *(uint *)(iVar1 + iVar9);
      uVar10 = (*(uint *)(iVar1 + iVar9) >> 3) + 0x20000000;
      uVar5 = (uVar5 - 8 >> 3 | ((7 < uVar5) - 1) * 0x20000000) + 0x20000001;
      if (uVar5 - uVar10 < DAT_001899f8) {
LAB_00041104:
        (*DAT_0015af58)(uVar10);
      }
      else {
        if (DAT_00187970 == 0) {
          DAT_00187970 = FUN_000e44b8();
        }
        uVar3 = DAT_00187970 - 1 & DAT_00187970;
        if (uVar3 != 0) {
          FUN_000e0fd4("IsPowerOfTwo(boundary)",uVar3,uVar5 - uVar10);
                    /* WARNING: Subroutine does not return */
          FUN_000ed68c();
        }
        uVar11 = (DAT_00187970 - 1) + uVar10 & -DAT_00187970;
        uVar3 = uVar5 & -DAT_00187970;
        if (uVar3 <= uVar11) goto LAB_00041104;
        if (uVar10 != uVar11) {
          (*DAT_0015af58)(uVar10,0,uVar11 - uVar10);
        }
        if (uVar5 != uVar3) {
          (*DAT_0015af58)(uVar3,0,uVar5 - uVar3);
        }
        FUN_000d9df0(uVar11,uVar3 - 1,0);
      }
      uVar5 = *(int *)(iVar1 + iVar9) + *(int *)(iVar8 + 8);
      uVar10 = *(int *)(iVar8 + 4) + 7U & 0xfffffff8;
      iVar2 = (*(int *)(iVar1 + iVar9) + uVar10 >> 3) + 0x20000000;
      (*DAT_0015af58)(iVar2,0xf9,
                      ((uVar5 - 8 >> 3 | ((7 < uVar5) - 1) * 0x20000000) + 0x20000001) - iVar2);
      uVar5 = *(uint *)(iVar8 + 4);
      if (uVar5 != uVar10) {
        uVar10 = uVar5 & 7;
        uVar7 = (undefined1)uVar10;
        if (uVar10 == 0) {
          uVar7 = 0xf9;
        }
        puVar6 = (undefined1 *)(((uVar5 & 0xfffffff8) + *(int *)(iVar1 + iVar9) >> 3) + 0x20000000);
        if (uVar10 == 0) {
          *puVar6 = uVar7;
        }
        else {
          if (DAT_0015ae91 == '\0') {
            uVar7 = 0;
          }
          *puVar6 = uVar7;
        }
      }
    }
    bVar12 = 0xfffffffe < local_40;
    local_40 = local_40 + 1;
    iStack_3c = iStack_3c + (uint)bVar12;
    if (uVar4 <= local_40) goto LAB_00041232;
    uVar5 = DAT_0015aef0[2];
  } while( true );
}
