// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_0002a528、hasNext、size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_0001db48，根据条件分支处理。
// 名称：FUN_0001daa0
// 地址：0x1daa0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0001daa0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;

  uVar10 = 0;
  uVar11 = 0;
  iVar13 = 0;
  iVar12 = 0;
  do {
    iVar6 = iVar13;
    if (uVar11 == 0) {
      if (iVar12 != 0) {
        return 0;
      }
      uVar11 = *(uint *)(param_2 * 0x84 + param_1);
      if (uVar11 == 0) {
        return 0;
      }
      uVar7 = 0;
      if (uVar10 == 0) goto LAB_0001db48;
LAB_0001dade:
      bVar2 = (byte)uVar10;
      bVar3 = (byte)(uVar10 >> 8);
      bVar4 = (byte)(uVar10 >> 0x10);
      bVar1 = (byte)(uVar10 >> 0x18);
      iVar8 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                      (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1)
                                       << 1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                    bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      uVar10 = uVar10 & ~(1 << iVar8);
      iVar5 = iVar13;
      uVar11 = uVar7;
      if (uVar10 == 0 && uVar7 == 0) {
        iVar12 = iVar12 + 1;
        uVar10 = 0;
        uVar11 = 0;
      }
    }
    else {
      if (uVar10 == 0) {
LAB_0001db48:
        bVar2 = (byte)uVar11;
        bVar3 = (byte)(uVar11 >> 8);
        bVar4 = (byte)(uVar11 >> 0x10);
        bVar1 = (byte)(uVar11 >> 0x18);
        iVar6 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                         << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                      bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                        0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                              bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                            bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                        (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                         << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                      bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8
                        | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
        iVar13 = param_2 * 0x21 + iVar6 + iVar12 * 0x20 + 1;
        uVar10 = *(uint *)(param_1 + iVar13 * 4);
        if (uVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                       ,0x132,"((it2_.hasNext())) != (0)",iVar13,0,0);
        }
        iVar13 = iVar12 * 0x20 + iVar6;
        uVar7 = uVar11 & ~(1 << iVar6);
        goto LAB_0001dade;
      }
      bVar2 = (byte)uVar10;
      bVar3 = (byte)(uVar10 >> 8);
      bVar4 = (byte)(uVar10 >> 0x10);
      bVar1 = (byte)(uVar10 >> 0x18);
      iVar8 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                      (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1)
                                       << 1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                    bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      uVar10 = uVar10 & ~(1 << iVar8);
      iVar5 = iVar13 + iVar12 * 0x20;
    }
    iVar13 = iVar6;
    if (param_5 + -1 != 0) {
      uVar7 = iVar8 + iVar5 * 0x20;
      *(uint *)(param_4 + 4) = uVar7;
      if (0x400 < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                     ,0x143,"((idx)) <= ((size()))",0,uVar7,0,0x400,0);
      }
      uVar9 = (uVar7 & 0x3ff) >> 5;
      if (((1 << uVar9 & *(uint *)(param_3 + (uVar7 >> 10) * 4)) != 0) &&
         ((1 << (uVar7 & 0x1f) & *(uint *)(param_3 + (uVar9 + (uVar7 >> 10) * 0x20 + 1) * 4)) != 0))
      {
        return 2;
      }
      iVar6 = FUN_0001daa0(param_1,uVar7,param_3,param_4 + 4,param_5 + -1);
      if (iVar6 != 0) {
        return iVar6 + 1;
      }
    }
  } while( true );
}
