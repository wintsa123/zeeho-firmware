// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 HintPreloadData、FUN_000ed6e4、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_00035088，根据条件分支处理。
// 名称：FUN_00034fe0
// 地址：0x34fe0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00034fe0(undefined4 param_1,int *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  uint *puVar13;
  undefined4 *puVar14;
  uint *puVar15;
  uint uVar16;
  char *pcVar17;
  uint *puVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  uint uVar25;
  bool bVar26;
  undefined8 uVar27;
  undefined1 auStack_2c [8];

  iVar3 = *param_2;
  do {
    if (iVar3 == 0) {
      return;
    }
    piVar24 = (int *)param_2[1];
    iVar6 = *piVar24;
    param_2[1] = iVar6;
    if (iVar6 == 0) {
      param_2[2] = 0;
    }
    piVar21 = piVar24 + 2;
    iVar6 = piVar24[1];
    *param_2 = iVar3 + -1;
    param_2[3] = param_2[3] - iVar6;
    piVar7 = piVar21;
    do {
      piVar7 = piVar7 + 1;
      HintPreloadData(*piVar7);
    } while (piVar24 + 0x12 != piVar7);
    uVar22 = piVar24[2];
    if (uVar22 != 0) {
      uVar25 = 0x10;
LAB_00035088:
      do {
        if (uVar25 < uVar22) {
          HintPreloadData(piVar21[0x11]);
        }
        piVar21 = piVar21 + 1;
        puVar15 = (uint *)*piVar21;
        if ((char)*puVar15 != '\x03') {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                       ,0x8d,"((m->chunk_state)) == ((CHUNK_QUARANTINE))",0,(char)*puVar15,0,3,0);
        }
        *(char *)puVar15 = '\0';
        cVar2 = DAT_001540e0;
        if (*puVar15 >> 8 == 0xffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                       ,0x8f,"((m->alloc_tid)) != ((kInvalidTid))",*puVar15,0xffffff,0xffffff);
        }
        if ((puVar15[1] & 0xffffff) == 0xffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                       ,0x90,"((m->free_tid)) != ((kInvalidTid))",0xffffff,0xffffff,0xffffff);
        }
        puVar18 = puVar15 + 4;
        if ((puVar15[2] & 0x1fffffff) == 0x20000) {
          if ((int)((uint)*(byte *)((int)puVar15 + 7) << 0x1f) < 0) {
            uVar8 = (uint)(byte)(&DAT_00132240)[(uint)puVar15 >> 0x14];
            if (uVar8 == 0) {
              do {
                ExclusiveAccess(0x1540e0);
                bVar26 = (bool)hasExclusiveAccess(0x1540e0);
              } while (!bVar26);
              DAT_001540e0 = '\x01';
              DataMemoryBarrier(0x1b);
              if (cVar2 != '\0') {
                FUN_000335a4();
              }
              if (DAT_00153fc8 == 0) {
LAB_0003592a:
                pcVar10 = (char *)0x0;
                pcVar17 = pcVar10;
              }
              else {
                puVar13 = (uint *)0x0;
                puVar14 = DAT_00133fc4;
                do {
                  puVar4 = puVar14 + 1;
                  puVar5 = (uint *)*puVar14;
                  if ((puVar5 <= puVar15) &&
                     ((uint)((int)puVar15 - (int)puVar5) < (uint)((int)puVar15 - (int)puVar13))) {
                    puVar13 = puVar5;
                  }
                  puVar14 = puVar4;
                } while (DAT_00133fc4 + DAT_00153fc8 != puVar4);
                if (puVar13 == (uint *)0x0) goto LAB_0003592a;
                puVar5 = (uint *)*puVar13;
                if (puVar13 < puVar5) {
                    /* WARNING: Subroutine does not return */
                  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                               ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,puVar13,0,puVar5,0);
                }
                puVar5 = (uint *)((int)puVar5 + puVar13[1]);
                if (puVar5 <= puVar13) {
                    /* WARNING: Subroutine does not return */
                  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                               ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,puVar13,0,
                               puVar5,0);
                }
                if (puVar15 < puVar13) {
                    /* WARNING: Subroutine does not return */
                  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                               ,0xc3,"((nearest_chunk)) <= ((p))",0,puVar13,0,puVar15,0);
                }
                if (puVar5 <= puVar15) goto LAB_0003592a;
                if ((DAT_00133fc0 - 1U & (uint)puVar13) != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                               ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
                }
                pcVar10 = (char *)((uint)((int)puVar13 + DAT_00133fc0) >> 0x14);
                pcVar17 = (char *)((int)puVar13 + DAT_00133fc0);
              }
              DataMemoryBarrier(0x1b);
              DAT_001540e0 = '\0';
            }
            else {
              if (uVar8 == 0x35) {
                iVar3 = 0x100;
              }
              else if (uVar8 < 0x11) {
                iVar3 = uVar8 << 4;
              }
              else {
                uVar19 = 0x100 << (uVar8 - 0x10 >> 2 & 0xff);
                iVar3 = (uVar8 - 0x10 & 3) * (uVar19 >> 2) + uVar19;
              }
              iVar6 = __aeabi_uidiv((int)puVar15 - ((uint)puVar15 & 0xfff00000),iVar3);
              pcVar17 = (char *)(iVar3 * iVar6 + ((uint)puVar15 & 0xfff00000));
              pcVar10 = (char *)((uint)pcVar17 >> 0x14);
            }
          }
          else {
            iVar3 = FUN_0002ec30((*(byte *)((int)puVar15 + 7) & 0x3f) >> 3);
            pcVar17 = (char *)((int)puVar18 - iVar3);
            pcVar10 = (char *)((uint)pcVar17 >> 0x14);
          }
          uVar8 = (uint)(byte)pcVar10[0x132240];
          if (uVar8 == 0) {
            if (((DAT_00133fc0 - 1U & (uint)pcVar17) != 0) &&
               (FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,pcVar17),
               (DAT_00133fc0 - 1U & (uint)pcVar17) != 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                           DAT_00133fc0,0,0);
            }
            puVar13 = (uint *)(pcVar17 + (0x10 - DAT_00133fc0));
          }
          else {
            if (uVar8 == 0x35) {
              iVar3 = 0x100;
            }
            else if (uVar8 < 0x11) {
              iVar3 = uVar8 << 4;
            }
            else {
              uVar19 = 0x100 << (uVar8 - 0x10 >> 2 & 0xff);
              iVar3 = (uVar8 - 0x10 & 3) * (uVar19 >> 2) + uVar19;
            }
            iVar3 = __aeabi_uidiv((int)pcVar17 - ((uint)pcVar17 & 0xfff00000),iVar3);
            puVar13 = (uint *)(((uint)pcVar17 & 0xfff00000) + 0x100000 + (iVar3 + 1) * -0x10);
          }
          uVar8 = *puVar13;
        }
        else {
          uVar8 = puVar15[2] & 0x1fffffff;
        }
        FUN_000d39f0(puVar18,uVar8 + 7 & 0xfffffff8,0xfa);
        cVar2 = DAT_001540e0;
        if ((int)((uint)*(byte *)((int)puVar15 + 7) << 0x1f) < 0) {
          uVar8 = (uint)(byte)(&DAT_00132240)[(uint)puVar15 >> 0x14];
          if (uVar8 == 0) {
            do {
              ExclusiveAccess(0x1540e0);
              bVar26 = (bool)hasExclusiveAccess(0x1540e0);
            } while (!bVar26);
            DAT_001540e0 = '\x01';
            DataMemoryBarrier(0x1b);
            if (cVar2 != '\0') {
              FUN_000335a4();
            }
            if (DAT_00153fc8 == 0) {
LAB_000354ce:
              puVar13 = (uint *)0x0;
            }
            else {
              puVar13 = (uint *)0x0;
              puVar14 = DAT_00133fc4;
              do {
                puVar4 = puVar14 + 1;
                puVar5 = (uint *)*puVar14;
                if ((puVar5 <= puVar15) &&
                   ((uint)((int)puVar15 - (int)puVar5) < (uint)((int)puVar15 - (int)puVar13))) {
                  puVar13 = puVar5;
                }
                puVar14 = puVar4;
              } while (DAT_00133fc4 + DAT_00153fc8 != puVar4);
              if (puVar13 != (uint *)0x0) {
                puVar5 = (uint *)*puVar13;
                if (puVar13 < puVar5) {
                    /* WARNING: Subroutine does not return */
                  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                               ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,puVar13,0,puVar5,0);
                }
                puVar5 = (uint *)((int)puVar5 + puVar13[1]);
                if (puVar5 <= puVar13) {
                    /* WARNING: Subroutine does not return */
                  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                               ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,puVar13,0,
                               puVar5,0);
                }
                if (puVar15 < puVar13) {
                    /* WARNING: Subroutine does not return */
                  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                               ,0xc3,"((nearest_chunk)) <= ((p))",0,puVar13,0,puVar15,0);
                }
                if (puVar5 <= puVar15) goto LAB_000354ce;
                if ((DAT_00133fc0 - 1U & (uint)puVar13) != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                               ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
                }
                puVar13 = (uint *)((int)puVar13 + DAT_00133fc0);
              }
            }
            DataMemoryBarrier(0x1b);
            DAT_001540e0 = '\0';
          }
          else {
            if (uVar8 == 0x35) {
              iVar3 = 0x100;
            }
            else if (uVar8 < 0x11) {
              iVar3 = uVar8 << 4;
            }
            else {
              uVar19 = 0x100 << (uVar8 - 0x10 >> 2 & 0xff);
              iVar3 = (uVar8 - 0x10 & 3) * (uVar19 >> 2) + uVar19;
            }
            iVar6 = __aeabi_uidiv((int)puVar15 - ((uint)puVar15 & 0xfff00000),iVar3);
            puVar13 = (uint *)(iVar3 * iVar6 + ((uint)puVar15 & 0xfff00000));
          }
        }
        else {
          iVar3 = FUN_0002ec30((*(byte *)((int)puVar15 + 7) & 0x3f) >> 3);
          puVar13 = (uint *)((int)puVar18 - iVar3);
        }
        if (puVar15 != puVar13) {
          if (*puVar13 != 0xcc6e96b9) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                         ,0x97,"((alloc_magic[0])) == ((kAllocBegMagic))",0,*puVar13,0,0xcc6e96b9,0)
            ;
          }
          *puVar13 = 0;
          if ((uint *)puVar13[1] != puVar15) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                         ,0x9b,"((alloc_magic[1])) == ((reinterpret_cast<uptr>(m)))",0,
                         (uint *)puVar13[1],0,puVar15,0);
          }
        }
        iVar3 = FUN_000da614();
        uVar8 = puVar15[2];
        bVar26 = (uVar8 & 0x1fffffff) == 0x20000;
        if (!bVar26) {
          uVar8 = uVar8 & 0x1fffffff;
        }
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
        cVar2 = DAT_001540e0;
        if (bVar26) {
          if ((int)((uint)*(byte *)((int)puVar15 + 7) << 0x1f) < 0) {
            uVar8 = (uint)(byte)(&DAT_00132240)[(uint)puVar15 >> 0x14];
            if (uVar8 == 0) {
              do {
                ExclusiveAccess(0x1540e0);
                bVar26 = (bool)hasExclusiveAccess(0x1540e0);
              } while (!bVar26);
              DAT_001540e0 = '\x01';
              DataMemoryBarrier(0x1b);
              if (cVar2 != '\0') {
                FUN_000335a4();
              }
              if (DAT_00153fc8 == 0) {
LAB_000357ac:
                pcVar10 = (char *)0x0;
                pcVar17 = pcVar10;
              }
              else {
                puVar18 = (uint *)0x0;
                puVar14 = DAT_00133fc4;
                do {
                  puVar4 = puVar14 + 1;
                  puVar5 = (uint *)*puVar14;
                  if ((puVar5 <= puVar15) &&
                     ((uint)((int)puVar15 - (int)puVar5) < (uint)((int)puVar15 - (int)puVar18))) {
                    puVar18 = puVar5;
                  }
                  puVar14 = puVar4;
                } while (DAT_00133fc4 + DAT_00153fc8 != puVar4);
                if (puVar18 == (uint *)0x0) goto LAB_000357ac;
                puVar5 = (uint *)*puVar18;
                if (puVar18 < puVar5) {
                    /* WARNING: Subroutine does not return */
                  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                               ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,puVar18,0,puVar5,0);
                }
                puVar5 = (uint *)((int)puVar5 + puVar18[1]);
                if (puVar5 <= puVar18) {
                    /* WARNING: Subroutine does not return */
                  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                               ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,puVar18,0,
                               puVar5,0);
                }
                if (puVar15 < puVar18) {
                    /* WARNING: Subroutine does not return */
                  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                               ,0xc3,"((nearest_chunk)) <= ((p))",0,puVar18,0,puVar15,0);
                }
                if (puVar5 <= puVar15) goto LAB_000357ac;
                if ((DAT_00133fc0 - 1U & (uint)puVar18) != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                               ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
                }
                pcVar10 = (char *)((uint)((int)puVar18 + DAT_00133fc0) >> 0x14);
                pcVar17 = (char *)((int)puVar18 + DAT_00133fc0);
              }
              DataMemoryBarrier(0x1b);
              DAT_001540e0 = '\0';
            }
            else {
              if (uVar8 == 0x35) {
                iVar6 = 0x100;
              }
              else if (uVar8 < 0x11) {
                iVar6 = uVar8 << 4;
              }
              else {
                uVar19 = 0x100 << (uVar8 - 0x10 >> 2 & 0xff);
                iVar6 = (uVar8 - 0x10 & 3) * (uVar19 >> 2) + uVar19;
              }
              iVar23 = __aeabi_uidiv((int)puVar15 - ((uint)puVar15 & 0xfff00000),iVar6);
              pcVar17 = (char *)(iVar6 * iVar23 + ((uint)puVar15 & 0xfff00000));
              pcVar10 = (char *)((uint)pcVar17 >> 0x14);
            }
          }
          else {
            iVar6 = FUN_0002ec30((*(byte *)((int)puVar15 + 7) & 0x3f) >> 3);
            pcVar17 = (char *)((int)puVar18 - iVar6);
            pcVar10 = (char *)((uint)pcVar17 >> 0x14);
          }
          uVar8 = (uint)(byte)pcVar10[0x132240];
          if (uVar8 == 0) {
            if (((DAT_00133fc0 - 1U & (uint)pcVar17) != 0) &&
               (FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958),
               (DAT_00133fc0 - 1U & (uint)pcVar17) != 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                           DAT_00133fc0,0,0);
            }
            puVar15 = (uint *)(pcVar17 + (0x10 - DAT_00133fc0));
          }
          else {
            if (uVar8 == 0x35) {
              iVar6 = 0x100;
            }
            else if (uVar8 < 0x11) {
              iVar6 = uVar8 << 4;
            }
            else {
              uVar19 = 0x100 << (uVar8 - 0x10 >> 2 & 0xff);
              iVar6 = (uVar8 - 0x10 & 3) * (uVar19 >> 2) + uVar19;
            }
            iVar6 = __aeabi_uidiv((int)pcVar17 - ((uint)pcVar17 & 0xfff00000),iVar6);
            puVar15 = (uint *)(((uint)pcVar17 & 0xfff00000) + 0x100000 + (iVar6 + 1) * -0x10);
          }
          uVar8 = *puVar15;
        }
        *(uint *)(iVar3 + 0x18) = uVar8 + *(int *)(iVar3 + 0x18);
        cVar2 = DAT_001540e0;
        if (puVar13 == (uint *)0x0) {
LAB_00035312:
          uVar25 = uVar25 + 1;
          if (uVar22 + 0x10 == uVar25) break;
          goto LAB_00035088;
        }
        bVar1 = (&DAT_00132240)[(uint)puVar13 >> 0x14];
        uVar8 = (uint)bVar1;
        if (uVar8 == 0) {
          if (((uint)puVar13 & DAT_00133fc0 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0x123,"((IsAligned(p, page_size_))) != (0)",DAT_00133fc0,0,0);
          }
          puVar14 = (undefined4 *)((int)puVar13 - DAT_00133fc0);
          do {
            ExclusiveAccess(0x1540e0);
            bVar26 = (bool)hasExclusiveAccess(0x1540e0);
          } while (!bVar26);
          DAT_001540e0 = '\x01';
          DataMemoryBarrier(0x1b);
          if (cVar2 != '\0') {
            FUN_000335a4();
          }
          uVar8 = puVar14[3];
          puVar4 = (undefined4 *)DAT_00133fc4[uVar8];
          iVar3 = (int)puVar4 >> 0x1f;
          if (iVar3 != (int)puVar14 >> 0x1f || puVar4 != puVar14) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0x88,"((chunks_[idx])) == ((h))",iVar3,puVar4,iVar3,puVar14,
                         (int)puVar14 >> 0x1f);
          }
          if (DAT_00153fc8 <= uVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0x89,"((idx)) < ((n_chunks_))",DAT_00153fc8,uVar8,0,DAT_00153fc8,0);
          }
          DAT_00153fc8 = DAT_00153fc8 - 1;
          iVar3 = puVar14[1];
          iVar6 = DAT_00133fc4[DAT_00153fc8];
          DAT_001540ec = DAT_001540ec - iVar3;
          DAT_00133fc4[uVar8] = iVar6;
          *(uint *)(iVar6 + 0xc) = uVar8;
          DAT_001540f0 = DAT_001540f0 - iVar3;
          DAT_00153fcc = 0;
          DAT_00153fd8 = DAT_00153fd8 - iVar3;
          DAT_00153fd4 = DAT_00153fd4 + 1;
          DataMemoryBarrier(0x1b);
          DAT_001540e0 = '\0';
          FUN_0002ece4(auStack_2c,*puVar14,puVar14[1]);
          FUN_000e5414(*puVar14,puVar14[1]);
          goto LAB_00035312;
        }
        uVar12 = CONCAT22(CONCAT11(bVar1,bVar1),CONCAT11(bVar1,bVar1));
        uVar27 = VectorShiftRight(CONCAT44(uVar12,uVar12),0x38);
        if (0x35 < uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                       ,0xaf,"((class_id)) < ((kNumClasses))",(uint)puVar13 >> 0x14,uVar27,0x36,0);
        }
        iVar3 = uVar8 * 0x200;
        iVar6 = param_3 + iVar3;
        iVar23 = *(int *)(iVar6 + 4);
        if (iVar23 == 0) {
          uVar19 = 1;
          iVar23 = param_3;
LAB_0003597e:
          *(uint *)(iVar23 + 0x208) = uVar19 * 0x10;
          *(undefined4 *)(iVar23 + 0x204) = 0x7c;
          if (uVar19 * 0x10 == 0x100) {
            uVar12 = 0;
          }
          else {
            uVar12 = 0x10;
          }
          *(undefined4 *)(iVar23 + 0x20c) = uVar12;
          uVar16 = uVar19;
          iVar9 = iVar23;
LAB_00035998:
          uVar19 = uVar16 + 1;
          iVar23 = iVar9 + 0x200;
          if (uVar19 == 0x35) {
            *(undefined4 *)(iVar9 + 0x404) = 0x7c;
            *(undefined4 *)(iVar9 + 0x408) = 0x100;
            *(undefined4 *)(iVar9 + 0x40c) = 0;
            goto LAB_00035a02;
          }
          if (0x10 < uVar19) goto code_r0x000359a8;
          goto LAB_0003597e;
        }
LAB_00035480:
        iVar9 = *(int *)(param_3 + iVar3);
        if (iVar9 == iVar23) {
          FUN_00034ee0(param_3,iVar6,&DAT_00132240,uVar8);
          iVar9 = *(int *)(param_3 + iVar3);
        }
        uVar25 = uVar25 + 1;
        *(int *)(param_3 + iVar3) = iVar9 + 1;
        *(uint **)(param_3 + (iVar9 + uVar8 * 0x80 + 4) * 4) = puVar13;
        *(int *)(param_3 + 0x6c08) = *(int *)(param_3 + 0x6c08) - *(int *)(param_3 + iVar3 + 8);
      } while (uVar22 + 0x10 != uVar25);
    }
    cVar2 = DAT_001540e0;
    bVar1 = (&DAT_00132240)[(uint)piVar24 >> 0x14];
    uVar22 = (uint)bVar1;
    if (uVar22 == 0) {
      if (((uint)piVar24 & DAT_00133fc0 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x123,"((IsAligned(p, page_size_))) != (0)",&DAT_00132240,0,0);
      }
      puVar14 = (undefined4 *)((int)piVar24 - DAT_00133fc0);
      do {
        ExclusiveAccess(0x1540e0);
        bVar26 = (bool)hasExclusiveAccess(0x1540e0);
      } while (!bVar26);
      DAT_001540e0 = '\x01';
      DataMemoryBarrier(0x1b);
      if (cVar2 != '\0') {
        FUN_000335a4();
      }
      uVar22 = puVar14[3];
      puVar4 = (undefined4 *)DAT_00133fc4[uVar22];
      iVar3 = (int)puVar4 >> 0x1f;
      if (iVar3 != (int)puVar14 >> 0x1f || puVar4 != puVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x88,"((chunks_[idx])) == ((h))",iVar3,puVar4,iVar3,puVar14,
                     (int)puVar14 >> 0x1f);
      }
      if (DAT_00153fc8 <= uVar22) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x89,"((idx)) < ((n_chunks_))",0,uVar22,0,DAT_00153fc8,0);
      }
      DAT_00153fc8 = DAT_00153fc8 - 1;
      iVar6 = puVar14[1];
      iVar3 = DAT_00133fc4[DAT_00153fc8];
      DAT_001540ec = DAT_001540ec - iVar6;
      DAT_00133fc4[uVar22] = iVar3;
      *(uint *)(iVar3 + 0xc) = uVar22;
      DAT_00153fd8 = DAT_00153fd8 - iVar6;
      DAT_00153fd4 = DAT_00153fd4 + 1;
      DAT_001540f0 = DAT_001540f0 - iVar6;
      DAT_00153fcc = 0;
      DataMemoryBarrier(0x1b);
      DAT_001540e0 = '\0';
      FUN_0002ece4(auStack_2c,*puVar14,puVar14[1]);
      FUN_000e5414(*puVar14,puVar14[1]);
    }
    else {
      uVar12 = CONCAT22(CONCAT11(bVar1,bVar1),CONCAT11(bVar1,bVar1));
      uVar27 = VectorShiftRight(CONCAT44(uVar12,uVar12),0x38);
      if (0x35 < uVar22) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                     ,0xaf,"((class_id)) < ((kNumClasses))",&DAT_00132240,uVar27,0x36,0);
      }
      iVar6 = uVar22 * 0x200;
      iVar23 = param_3 + iVar6;
      iVar3 = *(int *)(iVar23 + 4);
      if (iVar3 == 0) {
        uVar25 = 1;
        iVar3 = param_3;
LAB_00035b56:
        *(uint *)(iVar3 + 0x208) = uVar25 * 0x10;
        *(undefined4 *)(iVar3 + 0x204) = 0x7c;
        if (uVar25 * 0x10 == 0x100) {
          uVar12 = 0;
        }
        else {
          uVar12 = 0x10;
        }
        *(undefined4 *)(iVar3 + 0x20c) = uVar12;
        iVar9 = iVar3;
        uVar8 = uVar25;
LAB_00035b70:
        uVar25 = uVar8 + 1;
        iVar3 = iVar9 + 0x200;
        if (uVar25 == 0x35) {
          *(undefined4 *)(iVar9 + 0x404) = 0x7c;
          *(undefined4 *)(iVar9 + 0x408) = 0x100;
          *(undefined4 *)(iVar9 + 0x40c) = 0;
          goto LAB_00035bda;
        }
        if (0x10 < uVar25) goto code_r0x00035b80;
        goto LAB_00035b56;
      }
LAB_00035356:
      iVar9 = *(int *)(param_3 + iVar6);
      if (iVar3 == iVar9) {
        FUN_00034ee0(param_3,iVar23,&DAT_00132240,uVar22);
        iVar9 = *(int *)(param_3 + iVar6);
      }
      *(int *)(param_3 + iVar6) = iVar9 + 1;
      *(int **)(param_3 + (iVar9 + uVar22 * 0x80 + 4) * 4) = piVar24;
      *(int *)(param_3 + 0x6c08) = *(int *)(param_3 + 0x6c08) - *(int *)(param_3 + iVar6 + 8);
    }
    iVar3 = *param_2;
  } while( true );
code_r0x000359a8:
  uVar11 = 0x100 << (uVar16 - 0xf >> 2 & 0xff);
  iVar20 = (uVar16 - 0xf & 3) * (uVar11 >> 2) + uVar11;
  uVar11 = __aeabi_uidiv(0x4000,iVar20);
  *(int *)(iVar9 + 0x408) = iVar20;
  *(undefined4 *)(iVar9 + 0x40c) = 0;
  if (uVar11 == 0) {
    uVar11 = 1;
  }
  if (0x3d < uVar11) {
    uVar11 = 0x3e;
  }
  bVar26 = uVar16 == 0x34;
  *(uint *)(iVar9 + 0x404) = uVar11 << 1;
  uVar16 = uVar19;
  iVar9 = iVar23;
  if (bVar26) {
LAB_00035a02:
    iVar23 = *(int *)(iVar6 + 4);
    goto LAB_00035480;
  }
  goto LAB_00035998;
code_r0x00035b80:
  uVar19 = 0x100 << (uVar8 - 0xf >> 2 & 0xff);
  iVar20 = (uVar8 - 0xf & 3) * (uVar19 >> 2) + uVar19;
  uVar19 = __aeabi_uidiv(0x4000,iVar20);
  *(int *)(iVar9 + 0x408) = iVar20;
  *(undefined4 *)(iVar9 + 0x40c) = 0;
  if (uVar19 == 0) {
    uVar19 = 1;
  }
  if (0x3d < uVar19) {
    uVar19 = 0x3e;
  }
  bVar26 = uVar8 == 0x34;
  *(uint *)(iVar9 + 0x404) = uVar19 << 1;
  iVar9 = iVar3;
  uVar8 = uVar25;
  if (bVar26) {
LAB_00035bda:
    iVar3 = *(int *)(iVar23 + 4);
    goto LAB_00035356;
  }
  goto LAB_00035b70;
}
