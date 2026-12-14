// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidiv、FUN_00033b10、FUN_000ed6e4、IsAligned，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_0003136a，根据条件分支处理。
// 名称：FUN_00031348
// 地址：0x31348
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00031348(code *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;

  pbVar5 = (byte *)0x13223f;
  uVar7 = 0;
  do {
    while( true ) {
      pbVar5 = pbVar5 + 1;
      uVar3 = (uint)*pbVar5;
      if (uVar3 != 0) break;
LAB_0003136a:
      uVar7 = uVar7 + 0x100000;
      if (pbVar5 == (byte *)0x13323f) goto LAB_000313cc;
    }
    if (uVar3 == 0x35) {
      iVar1 = 0xf0f00;
      iVar6 = 0x100;
    }
    else if (uVar3 < 0x11) {
      iVar6 = uVar3 * 0x10;
      iVar1 = __aeabi_uidiv(0x100000,iVar6 + 0x10);
      iVar1 = iVar6 * iVar1;
    }
    else {
      uVar4 = 0x100 << (uVar3 - 0x10 >> 2 & 0xff);
      iVar6 = (uVar3 - 0x10 & 3) * (uVar4 >> 2) + uVar4;
      iVar1 = __aeabi_uidiv(0x100000,iVar6 + 0x10);
      iVar1 = iVar6 * iVar1;
    }
    if (uVar7 + iVar1 <= uVar7) goto LAB_0003136a;
    uVar3 = uVar7;
    do {
      uVar4 = uVar3 + iVar6;
      (*param_1)(uVar3,param_2);
      uVar3 = uVar4;
    } while (uVar4 < uVar7 + iVar1);
    uVar7 = uVar7 + 0x100000;
  } while (pbVar5 != (byte *)0x13323f);
LAB_000313cc:
  if (DAT_00153fcc == '\0') {
    FUN_00033b10(DAT_00133fc4,DAT_00153fc8,0);
    uVar7 = DAT_00153fc8;
    if (DAT_00153fc8 != 0) {
      piVar2 = (int *)(DAT_00133fc4 + -4);
      uVar3 = 0;
      do {
        piVar2 = piVar2 + 1;
        *(uint *)(*piVar2 + 0xc) = uVar3;
        uVar3 = uVar3 + 1;
      } while (uVar3 != uVar7);
    }
    DAT_00153fcc = '\x01';
  }
  else {
    uVar7 = DAT_00153fc8;
  }
  if (uVar7 != 0) {
    uVar7 = 0;
    do {
      uVar3 = *(uint *)(DAT_00133fc4 + uVar7 * 4);
      if ((uVar3 & DAT_00133fc0 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0 - 1U,0,0);
      }
      (*param_1)(DAT_00133fc0 + uVar3,param_2);
      iVar1 = (int)uVar3 >> 0x1f;
      uVar4 = *(uint *)(DAT_00133fc4 + uVar7 * 4);
      if ((int)uVar4 >> 0x1f != iVar1 || uVar4 != uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x115,"((chunks_[i])) == ((t))",iVar1,uVar4,(int)uVar4 >> 0x1f,uVar3,iVar1);
      }
      if (*(uint *)(uVar4 + 0xc) != uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x116,"((chunks_[i]->chunk_idx)) == ((i))",0,*(uint *)(uVar4 + 0xc),0,uVar7,0)
        ;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < DAT_00153fc8);
  }
  return;
}
