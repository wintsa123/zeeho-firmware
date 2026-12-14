// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528、size、LZCOUNT、hasNext、FUN_0001daa0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_0001dcf0，根据条件分支处理。
// 名称：FUN_0001dbf4
// 地址：0x1dbf4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0001dbf4(int param_1,uint param_2,int param_3,uint *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;

  iVar5 = 0;
  if (param_5 != 0) {
    *param_4 = param_2;
    if (0x400 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                   ,0x143,"((idx)) <= ((size()))",param_4,param_2,0,0x400,0);
    }
    uVar8 = (param_2 & 0x3ff) >> 5;
    if (((1 << uVar8 & *(uint *)(param_3 + (param_2 >> 10) * 4)) == 0) ||
       ((1 << (param_2 & 0x1f) & *(uint *)(param_3 + (uVar8 + (param_2 >> 10) * 0x20 + 1) * 4)) == 0
       )) {
      uVar12 = 0;
      uVar8 = 0;
      iVar13 = 0;
      iVar11 = 0;
      do {
        do {
          iVar5 = iVar11;
          if (uVar8 == 0) {
            if ((iVar13 != 0) || (uVar8 = *(uint *)(param_2 * 0x84 + param_1), uVar8 == 0)) {
              return 0;
            }
            if (uVar12 == 0) {
LAB_0001dcf0:
              bVar2 = (byte)uVar8;
              bVar3 = (byte)(uVar8 >> 8);
              bVar4 = (byte)(uVar8 >> 0x10);
              bVar1 = (byte)(uVar8 >> 0x18);
              iVar5 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                               bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                             bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                           bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                              (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                               bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                             bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                           bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                              (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                               bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                             bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                           bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                              (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                               bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                             bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                           bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
              iVar11 = iVar13 * 0x20 + param_2 * 0x21 + iVar5 + 1;
              uVar12 = *(uint *)(param_1 + iVar11 * 4);
              if (uVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                             ,0x132,"((it2_.hasNext())) != (0)",iVar11,0,0);
              }
              iVar11 = iVar13 * 0x20 + iVar5;
              uVar8 = uVar8 & ~(1 << iVar5);
            }
            else {
              uVar8 = 0;
            }
            bVar2 = (byte)uVar12;
            bVar3 = (byte)(uVar12 >> 8);
            bVar4 = (byte)(uVar12 >> 0x10);
            bVar1 = (byte)(uVar12 >> 0x18);
            iVar9 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                             bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                           bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                         bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                            (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                             bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                           bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                         bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                            (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                             bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                           bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                         bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                            (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                             bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                           bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                         bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
            uVar12 = uVar12 & ~(1 << iVar9);
            iVar7 = iVar11;
            if (uVar12 == 0 && uVar8 == 0) {
              iVar13 = iVar13 + 1;
              uVar12 = 0;
              uVar8 = 0;
            }
          }
          else {
            if (uVar12 == 0) goto LAB_0001dcf0;
            bVar2 = (byte)uVar12;
            bVar3 = (byte)(uVar12 >> 8);
            bVar4 = (byte)(uVar12 >> 0x10);
            bVar1 = (byte)(uVar12 >> 0x18);
            iVar9 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                             bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                           bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                         bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                            (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                             bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                           bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                         bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                            (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                             bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                           bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                         bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                            (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                             bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                           bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                         bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
            uVar12 = uVar12 & ~(1 << iVar9);
            iVar7 = iVar11 + iVar13 * 0x20;
          }
          iVar11 = iVar5;
        } while (param_5 + -1 == 0);
        uVar6 = iVar9 + iVar7 * 0x20;
        param_4[1] = uVar6;
        if (0x400 < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                       ,0x143,"((idx)) <= ((size()))",0,uVar6,0,0x400,0);
        }
        uVar10 = (uVar6 & 0x3ff) >> 5;
        if (((1 << uVar10 & *(uint *)(param_3 + (uVar6 >> 10) * 4)) != 0) &&
           ((1 << (uVar6 & 0x1f) & *(uint *)(param_3 + (uVar10 + (uVar6 >> 10) * 0x20 + 1) * 4)) !=
            0)) {
          return 2;
        }
        iVar5 = FUN_0001daa0(param_1,uVar6,param_3,param_4 + 1,param_5 + -1);
      } while (iVar5 == 0);
      iVar5 = iVar5 + 1;
    }
    else {
      iVar5 = 1;
    }
  }
  return iVar5;
}
