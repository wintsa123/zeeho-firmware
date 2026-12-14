// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000ed6e4、FUN_000dbd74、FUN_000e7e78、ExclusiveAccess、hasExclusiveAccess，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_001540e0，根据条件分支处理。
// 名称：FUN_00036cbc
// 地址：0x36cbc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0x0012f958 : 0x00037552 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00036cbc(int param_1,char *param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  uint *puVar15;
  int *piVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined4 local_40;
  undefined4 uStack_3c;
  int *local_38;
  undefined4 *puStack_34;
  char *local_30;
  undefined4 *puStack_2c;

  if (*param_2 != '\x03') {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x236,"((m->chunk_state)) == ((CHUNK_QUARANTINE))",0,*param_2,0,3,0);
  }
  piVar2 = (int *)FUN_000dbd74();
  uVar11 = 0;
  if (piVar2 != (int *)0x0) {
    uVar11 = *(uint *)(*piVar2 + 4) & 0xffffff;
  }
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xff000000 | uVar11;
  uVar3 = FUN_000e7e78(*param_4,param_4[1],param_4[2]);
  uVar11 = *(uint *)(param_2 + 8);
  *(undefined4 *)(param_2 + 0x10) = uVar3;
  cVar1 = DAT_001540e0;
  if ((int)DAT_0015ae70 < 1) {
LAB_00036f38:
    cVar1 = DAT_001540e0;
    if ((uVar11 & 0x1fffffff) != 0x20000) goto LAB_00036d2e;
    if ((int)((uint)(byte)param_2[7] << 0x1f) < 0) {
      uVar8 = (uint)param_2 >> 0x14;
      uVar11 = (uint)(byte)(&DAT_00132240)[uVar8];
      if (uVar11 == 0) {
        do {
          ExclusiveAccess(0x1540e0);
          bVar17 = (bool)hasExclusiveAccess(0x1540e0);
        } while (!bVar17);
        DAT_001540e0 = '\x01';
        DataMemoryBarrier(0x1b);
        if (cVar1 != '\0') {
          FUN_000335a4();
        }
        if (DAT_00153fc8 == 0) {
LAB_000378f2:
          pcVar7 = (char *)0x0;
          pcVar14 = pcVar7;
        }
        else {
          pcVar14 = (char *)0x0;
          puVar10 = DAT_00133fc4;
          do {
            puVar6 = puVar10 + 1;
            pcVar7 = (char *)*puVar10;
            if ((pcVar7 <= param_2) &&
               ((uint)((int)param_2 - (int)pcVar7) < (uint)((int)param_2 - (int)pcVar14))) {
              pcVar14 = pcVar7;
            }
            puVar10 = puVar6;
          } while (DAT_00133fc4 + DAT_00153fc8 != puVar6);
          if (pcVar14 == (char *)0x0) goto LAB_000378f2;
          pcVar7 = *(char **)pcVar14;
          if (pcVar14 < pcVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,pcVar14,0,pcVar7,0);
          }
          pcVar7 = pcVar7 + *(int *)(pcVar14 + 4);
          if (pcVar7 <= pcVar14) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,pcVar14,0,pcVar7
                         ,0);
          }
          if (param_2 < pcVar14) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xc3,"((nearest_chunk)) <= ((p))",0,pcVar14,0,param_2,0);
          }
          if (pcVar7 <= param_2) goto LAB_000378f2;
          if ((DAT_00133fc0 - 1U & (uint)pcVar14) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
          }
          pcVar7 = (char *)((uint)(pcVar14 + DAT_00133fc0) >> 0x14);
          pcVar14 = pcVar14 + DAT_00133fc0;
        }
        DataMemoryBarrier(0x1b);
        DAT_001540e0 = '\0';
      }
      else {
        if (uVar11 == 0x35) {
          iVar4 = 0x100;
        }
        else if (uVar11 < 0x11) {
          iVar4 = uVar11 << 4;
        }
        else {
          uVar9 = 0x100 << (uVar11 - 0x10 >> 2 & 0xff);
          iVar4 = (uVar11 - 0x10 & 3) * (uVar9 >> 2) + uVar9;
        }
        iVar5 = __aeabi_uidiv(param_2 + uVar8 * -0x100000,iVar4);
        pcVar14 = (char *)(iVar4 * iVar5 + uVar8 * 0x100000);
        pcVar7 = (char *)((uint)pcVar14 >> 0x14);
      }
    }
    else {
      iVar4 = FUN_0002ec30(((byte)param_2[7] & 0x3f) >> 3);
      pcVar14 = param_2 + (0x10 - iVar4);
      pcVar7 = (char *)((uint)pcVar14 >> 0x14);
    }
    uVar11 = (uint)(byte)pcVar7[0x132240];
    if (uVar11 == 0) {
      if ((DAT_00133fc0 - 1U & (uint)pcVar14) != 0) {
        FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958);
        if ((DAT_00133fc0 - 1U & (uint)pcVar14) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                       DAT_00133fc0 - 1U,0,0);
        }
      }
      puVar15 = (uint *)(pcVar14 + (0x10 - DAT_00133fc0));
    }
    else {
      if (uVar11 == 0x35) {
        iVar4 = 0x100;
      }
      else if (uVar11 < 0x11) {
        iVar4 = uVar11 << 4;
      }
      else {
        uVar8 = 0x100 << (uVar11 - 0x10 >> 2 & 0xff);
        iVar4 = (uVar11 - 0x10 & 3) * (uVar8 >> 2) + uVar8;
      }
      iVar4 = __aeabi_uidiv((int)pcVar14 - ((uint)pcVar14 & 0xfff00000),iVar4);
      puVar15 = (uint *)(((uint)pcVar14 & 0xfff00000) + 0x100000 + (iVar4 + 1) * -0x10);
    }
    uVar11 = *puVar15;
  }
  else {
    if ((uVar11 & 0x1fffffff) == 0x20000) {
      if ((int)((uint)(byte)param_2[7] << 0x1f) < 0) {
        uVar11 = (uint)(byte)(&DAT_00132240)[(uint)param_2 >> 0x14];
        if (uVar11 == 0) {
          do {
            ExclusiveAccess(0x1540e0);
            bVar17 = (bool)hasExclusiveAccess(0x1540e0);
          } while (!bVar17);
          DAT_001540e0 = '\x01';
          DataMemoryBarrier(0x1b);
          if (cVar1 != '\0') {
            FUN_000335a4();
          }
          if (DAT_00153fc8 == 0) {
LAB_0003791a:
            pcVar7 = (char *)0x0;
            pcVar14 = pcVar7;
          }
          else {
            pcVar14 = (char *)0x0;
            puVar10 = DAT_00133fc4;
            do {
              puVar6 = puVar10 + 1;
              pcVar7 = (char *)*puVar10;
              if ((pcVar7 <= param_2) &&
                 ((uint)((int)param_2 - (int)pcVar7) < (uint)((int)param_2 - (int)pcVar14))) {
                pcVar14 = pcVar7;
              }
              puVar10 = puVar6;
            } while (DAT_00133fc4 + DAT_00153fc8 != puVar6);
            if (pcVar14 == (char *)0x0) goto LAB_0003791a;
            pcVar7 = *(char **)pcVar14;
            if (pcVar14 < pcVar7) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,pcVar14,0,pcVar7,0);
            }
            pcVar7 = pcVar7 + *(int *)(pcVar14 + 4);
            if (pcVar7 <= pcVar14) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,pcVar14,0,
                           pcVar7,0);
            }
            if (param_2 < pcVar14) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,0xc3,"((nearest_chunk)) <= ((p))",0,pcVar14,0,param_2,0);
            }
            if (pcVar7 <= param_2) goto LAB_0003791a;
            if ((DAT_00133fc0 - 1U & (uint)pcVar14) != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
            }
            pcVar7 = (char *)((uint)(pcVar14 + DAT_00133fc0) >> 0x14);
            pcVar14 = pcVar14 + DAT_00133fc0;
          }
          DataMemoryBarrier(0x1b);
          DAT_001540e0 = '\0';
        }
        else {
          if (uVar11 == 0x35) {
            iVar4 = 0x100;
          }
          else if (uVar11 < 0x11) {
            iVar4 = uVar11 << 4;
          }
          else {
            uVar8 = 0x100 << (uVar11 - 0x10 >> 2 & 0xff);
            iVar4 = (uVar11 - 0x10 & 3) * (uVar8 >> 2) + uVar8;
          }
          iVar5 = __aeabi_uidiv((int)param_2 - ((uint)param_2 & 0xfff00000),iVar4);
          pcVar14 = (char *)(iVar4 * iVar5 + ((uint)param_2 & 0xfff00000));
          pcVar7 = (char *)((uint)pcVar14 >> 0x14);
        }
      }
      else {
        iVar4 = FUN_0002ec30(((byte)param_2[7] & 0x3f) >> 3);
        pcVar14 = param_2 + (0x10 - iVar4);
        pcVar7 = (char *)((uint)pcVar14 >> 0x14);
      }
      uVar11 = (uint)(byte)pcVar7[0x132240];
      if (uVar11 == 0) {
        if ((DAT_00133fc0 - 1U & (uint)pcVar14) != 0) {
          FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958);
          if ((DAT_00133fc0 - 1U & (uint)pcVar14) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                         DAT_00133fc0 - 1U,0,0);
          }
        }
        puVar15 = (uint *)(pcVar14 + (0x10 - DAT_00133fc0));
      }
      else {
        if (uVar11 == 0x35) {
          iVar4 = 0x100;
        }
        else if (uVar11 < 0x11) {
          iVar4 = uVar11 << 4;
        }
        else {
          uVar8 = 0x100 << (uVar11 - 0x10 >> 2 & 0xff);
          iVar4 = (uVar11 - 0x10 & 3) * (uVar8 >> 2) + uVar8;
        }
        iVar4 = __aeabi_uidiv((int)pcVar14 - ((uint)pcVar14 & 0xfff00000),iVar4);
        puVar15 = (uint *)(((uint)pcVar14 & 0xfff00000) + 0x100000 + (iVar4 + 1) * -0x10);
      }
      cVar1 = DAT_001540e0;
      if (3 < *puVar15) {
        if ((*(uint *)(param_2 + 8) & 0x1fffffff) != 0x20000) {
          uVar8 = *(uint *)(param_2 + 8) & 0x1fffffff;
          goto LAB_00036f1a;
        }
        if ((int)((uint)(byte)param_2[7] << 0x1f) < 0) {
          uVar11 = (uint)(byte)(&DAT_00132240)[(uint)param_2 >> 0x14];
          if (uVar11 == 0) {
            do {
              ExclusiveAccess(0x1540e0);
              bVar17 = (bool)hasExclusiveAccess(0x1540e0);
            } while (!bVar17);
            DAT_001540e0 = '\x01';
            DataMemoryBarrier(0x1b);
            if (cVar1 != '\0') {
              FUN_000335a4();
            }
            if (DAT_00153fc8 == 0) {
LAB_00037c58:
              pcVar7 = (char *)0x0;
              pcVar14 = pcVar7;
            }
            else {
              pcVar14 = (char *)0x0;
              puVar10 = DAT_00133fc4;
              do {
                puVar6 = puVar10 + 1;
                pcVar7 = (char *)*puVar10;
                if ((pcVar7 <= param_2) &&
                   ((uint)((int)param_2 - (int)pcVar7) < (uint)((int)param_2 - (int)pcVar14))) {
                  pcVar14 = pcVar7;
                }
                puVar10 = puVar6;
              } while (DAT_00133fc4 + DAT_00153fc8 != puVar6);
              if (pcVar14 == (char *)0x0) goto LAB_00037c58;
              pcVar7 = *(char **)pcVar14;
              if (pcVar14 < pcVar7) {
                    /* WARNING: Subroutine does not return */
                FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                             ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,pcVar14,0,pcVar7,0);
              }
              pcVar7 = pcVar7 + *(int *)(pcVar14 + 4);
              if (pcVar7 <= pcVar14) {
                    /* WARNING: Subroutine does not return */
                FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                             ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,pcVar14,0,
                             pcVar7,0);
              }
              if (param_2 < pcVar14) {
                    /* WARNING: Subroutine does not return */
                FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                             ,0xc3,"((nearest_chunk)) <= ((p))",0,pcVar14,0,param_2,0);
              }
              if (pcVar7 <= param_2) goto LAB_00037c58;
              if ((DAT_00133fc0 - 1U & (uint)pcVar14) != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                             ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
              }
              pcVar7 = (char *)((uint)(pcVar14 + DAT_00133fc0) >> 0x14);
              pcVar14 = pcVar14 + DAT_00133fc0;
            }
            DataMemoryBarrier(0x1b);
            DAT_001540e0 = '\0';
          }
          else {
            if (uVar11 == 0x35) {
              iVar4 = 0x100;
            }
            else if (uVar11 < 0x11) {
              iVar4 = uVar11 << 4;
            }
            else {
              uVar8 = 0x100 << (uVar11 - 0x10 >> 2 & 0xff);
              iVar4 = (uVar11 - 0x10 & 3) * (uVar8 >> 2) + uVar8;
            }
            iVar5 = __aeabi_uidiv((int)param_2 - ((uint)param_2 & 0xfff00000),iVar4);
            pcVar14 = (char *)(iVar4 * iVar5 + ((uint)param_2 & 0xfff00000));
            pcVar7 = (char *)((uint)pcVar14 >> 0x14);
          }
        }
        else {
          iVar4 = FUN_0002ec30(((byte)param_2[7] & 0x3f) >> 3);
          pcVar14 = param_2 + (0x10 - iVar4);
          pcVar7 = (char *)((uint)pcVar14 >> 0x14);
        }
        uVar11 = (uint)(byte)pcVar7[0x132240];
        if (uVar11 == 0) {
          if (((DAT_00133fc0 - 1U & (uint)pcVar14) != 0) &&
             (FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,pcVar14),
             (DAT_00133fc0 - 1U & (uint)pcVar14) != 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                         DAT_00133fc0,0,0);
          }
          puVar15 = (uint *)(pcVar14 + (0x10 - DAT_00133fc0));
        }
        else {
          if (uVar11 == 0x35) {
            iVar4 = 0x100;
          }
          else if (uVar11 < 0x11) {
            iVar4 = uVar11 << 4;
          }
          else {
            uVar8 = 0x100 << (uVar11 - 0x10 >> 2 & 0xff);
            iVar4 = (uVar11 - 0x10 & 3) * (uVar8 >> 2) + uVar8;
          }
          iVar4 = __aeabi_uidiv((int)pcVar14 - ((uint)pcVar14 & 0xfff00000),iVar4);
          puVar15 = (uint *)(((uint)pcVar14 & 0xfff00000) + 0x100000 + (iVar4 + 1) * -0x10);
        }
        uVar8 = *puVar15;
        goto LAB_00036f1a;
      }
LAB_00036f36:
      uVar11 = *(uint *)(param_2 + 8);
      goto LAB_00036f38;
    }
    uVar8 = uVar11 & 0x1fffffff;
    if (3 < uVar8) {
LAB_00036f1a:
      uVar11 = uVar8 - 4;
      if (DAT_0015ae70 <= uVar8 - 4) {
        uVar11 = DAT_0015ae70;
      }
      (*DAT_0015af58)(param_2 + 0x14,DAT_0015ae78,uVar11);
      goto LAB_00036f36;
    }
LAB_00036d2e:
    uVar11 = uVar11 & 0x1fffffff;
  }
  pcVar14 = param_2 + 0x10;
  FUN_000d39f0(pcVar14,uVar11 + 7 & 0xfffffff8,0xfd);
  iVar4 = FUN_000da614();
  uVar11 = *(uint *)(param_2 + 8);
  bVar17 = (uVar11 & 0x1fffffff) == 0x20000;
  if (!bVar17) {
    uVar11 = uVar11 & 0x1fffffff;
  }
  *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
  cVar1 = DAT_001540e0;
  if (bVar17) {
    if ((int)((uint)(byte)param_2[7] << 0x1f) < 0) {
      uVar8 = (uint)param_2 >> 0x14;
      uVar11 = (uint)(byte)(&DAT_00132240)[uVar8];
      if (uVar11 == 0) {
        do {
          ExclusiveAccess(0x1540e0);
          bVar17 = (bool)hasExclusiveAccess(0x1540e0);
        } while (!bVar17);
        DAT_001540e0 = '\x01';
        DataMemoryBarrier(0x1b);
        if (cVar1 != '\0') {
          FUN_000335a4();
        }
        if (DAT_00153fc8 == 0) {
LAB_000378fc:
          pcVar13 = (char *)0x0;
          pcVar7 = pcVar13;
        }
        else {
          pcVar7 = (char *)0x0;
          puVar10 = DAT_00133fc4;
          do {
            puVar6 = puVar10 + 1;
            pcVar13 = (char *)*puVar10;
            if ((pcVar13 <= param_2) &&
               ((uint)((int)param_2 - (int)pcVar13) < (uint)((int)param_2 - (int)pcVar7))) {
              pcVar7 = pcVar13;
            }
            puVar10 = puVar6;
          } while (DAT_00133fc4 + DAT_00153fc8 != puVar6);
          if (pcVar7 == (char *)0x0) goto LAB_000378fc;
          pcVar13 = *(char **)pcVar7;
          uVar18 = VectorShiftRight(CONCAT44(pcVar7,pcVar7),0x20);
          if (pcVar7 < pcVar13) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,uVar18,pcVar13,0);
          }
          pcVar13 = pcVar13 + *(int *)(pcVar7 + 4);
          local_40 = (undefined4)uVar18;
          uStack_3c = (undefined4)((ulonglong)uVar18 >> 0x20);
          if (pcVar13 <= pcVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",local_40,local_40,
                         uStack_3c,pcVar13,0);
          }
          if (param_2 < pcVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xc3,"((nearest_chunk)) <= ((p))",local_40,local_40,uStack_3c,param_2,0);
          }
          if (pcVar13 <= param_2) goto LAB_000378fc;
          if ((DAT_00133fc0 - 1U & (uint)pcVar7) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
          }
          pcVar13 = (char *)((uint)(pcVar7 + DAT_00133fc0) >> 0x14);
          pcVar7 = pcVar7 + DAT_00133fc0;
        }
        DataMemoryBarrier(0x1b);
        DAT_001540e0 = '\0';
      }
      else {
        if (uVar11 == 0x35) {
          iVar5 = 0x100;
        }
        else if (uVar11 < 0x11) {
          iVar5 = uVar11 << 4;
        }
        else {
          uVar9 = 0x100 << (uVar11 - 0x10 >> 2 & 0xff);
          iVar5 = (uVar11 - 0x10 & 3) * (uVar9 >> 2) + uVar9;
        }
        iVar12 = __aeabi_uidiv(param_2 + uVar8 * -0x100000,iVar5);
        pcVar7 = (char *)(iVar5 * iVar12 + uVar8 * 0x100000);
        pcVar13 = (char *)((uint)pcVar7 >> 0x14);
      }
    }
    else {
      iVar5 = FUN_0002ec30(((byte)param_2[7] & 0x3f) >> 3);
      pcVar7 = pcVar14 + -iVar5;
      pcVar13 = (char *)((uint)pcVar7 >> 0x14);
    }
    uVar11 = (uint)(byte)pcVar13[0x132240];
    if (uVar11 == 0) {
      if ((DAT_00133fc0 - 1U & (uint)pcVar7) != 0) {
        FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958);
        if ((DAT_00133fc0 - 1U & (uint)pcVar7) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                       DAT_00133fc0 - 1U,0,0);
        }
      }
      piVar16 = (int *)(pcVar7 + (0x10 - DAT_00133fc0));
    }
    else {
      if (uVar11 == 0x35) {
        iVar5 = 0x100;
      }
      else if (uVar11 < 0x11) {
        iVar5 = uVar11 << 4;
      }
      else {
        uVar8 = 0x100 << (uVar11 - 0x10 >> 2 & 0xff);
        iVar5 = (uVar11 - 0x10 & 3) * (uVar8 >> 2) + uVar8;
      }
      iVar5 = __aeabi_uidiv((int)pcVar7 - ((uint)pcVar7 & 0xfff00000),iVar5);
      piVar16 = (int *)(((uint)pcVar7 & 0xfff00000) + 0x100000 + (iVar5 + 1) * -0x10);
    }
    *(int *)(iVar4 + 0x10) = *piVar16 + *(int *)(iVar4 + 0x10);
    cVar1 = DAT_001540e0;
  }
  else {
    *(uint *)(iVar4 + 0x10) = uVar11 + *(int *)(iVar4 + 0x10);
    cVar1 = DAT_001540e0;
  }
  DAT_001540e0 = cVar1;
  if (piVar2 == (int *)0x0) {
    pcVar7 = "__sanitizer_syscall_pre_impl_sched_get_priority_max" + param_1 + 0x27;
    do {
      ExclusiveAccess(pcVar7);
      cVar1 = *pcVar7;
      bVar17 = (bool)hasExclusiveAccess(pcVar7);
    } while (!bVar17);
    *pcVar7 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_000335a4();
    }
    cVar1 = DAT_001540e0;
    pcVar7 = "__sanitizer_syscall_pre_impl_sched_get_priority_max" + param_1 + 0x2b;
    if ((*(uint *)(param_2 + 8) & 0x1fffffff) == 0x20000) {
      if ((int)((uint)(byte)param_2[7] << 0x1f) < 0) {
        uVar11 = (uint)(byte)(&DAT_00132240)[(uint)param_2 >> 0x14];
        if (uVar11 == 0) {
          do {
            ExclusiveAccess(0x1540e0);
            bVar17 = (bool)hasExclusiveAccess(0x1540e0);
          } while (!bVar17);
          DAT_001540e0 = '\x01';
          DataMemoryBarrier(0x1b);
          if (cVar1 != '\0') {
            FUN_000335a4();
          }
          if (DAT_00153fc8 == 0) {
LAB_00037d8c:
            pcVar13 = (char *)0x0;
            pcVar14 = pcVar13;
          }
          else {
            pcVar14 = (char *)0x0;
            puVar10 = DAT_00133fc4;
            do {
              puVar6 = puVar10 + 1;
              pcVar13 = (char *)*puVar10;
              if ((pcVar13 <= param_2) &&
                 ((uint)((int)param_2 - (int)pcVar13) < (uint)((int)param_2 - (int)pcVar14))) {
                pcVar14 = pcVar13;
              }
              puVar10 = puVar6;
            } while (DAT_00133fc4 + DAT_00153fc8 != puVar6);
            if (pcVar14 == (char *)0x0) goto LAB_00037d8c;
            pcVar13 = *(char **)pcVar14;
            uVar18 = VectorShiftRight(CONCAT44(pcVar14,pcVar14),0x20);
            if (pcVar14 < pcVar13) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,uVar18,pcVar13,0);
            }
            pcVar13 = pcVar13 + *(int *)(pcVar14 + 4);
            local_40 = (undefined4)uVar18;
            uStack_3c = (undefined4)((ulonglong)uVar18 >> 0x20);
            if (pcVar13 <= pcVar14) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",local_40,
                           local_40,uStack_3c,pcVar13,0);
            }
            if (param_2 < pcVar14) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,0xc3,"((nearest_chunk)) <= ((p))",local_40,local_40,uStack_3c,param_2,0)
              ;
            }
            if (pcVar13 <= param_2) goto LAB_00037d8c;
            if ((DAT_00133fc0 - 1U & (uint)pcVar14) != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
            }
            pcVar13 = (char *)((uint)(pcVar14 + DAT_00133fc0) >> 0x14);
            pcVar14 = pcVar14 + DAT_00133fc0;
          }
          DataMemoryBarrier(0x1b);
          DAT_001540e0 = '\0';
        }
        else {
          if (uVar11 == 0x35) {
            iVar4 = 0x100;
          }
          else if (uVar11 < 0x11) {
            iVar4 = uVar11 << 4;
          }
          else {
            uVar8 = 0x100 << (uVar11 - 0x10 >> 2 & 0xff);
            iVar4 = (uVar11 - 0x10 & 3) * (uVar8 >> 2) + uVar8;
          }
          iVar5 = __aeabi_uidiv((int)param_2 - ((uint)param_2 & 0xfff00000),iVar4);
          pcVar14 = (char *)(iVar4 * iVar5 + ((uint)param_2 & 0xfff00000));
          pcVar13 = (char *)((uint)pcVar14 >> 0x14);
        }
      }
      else {
        iVar4 = FUN_0002ec30(((byte)param_2[7] & 0x3f) >> 3);
        pcVar14 = pcVar14 + -iVar4;
        pcVar13 = (char *)((uint)pcVar14 >> 0x14);
      }
      uVar11 = (uint)(byte)pcVar13[0x132240];
      if (uVar11 == 0) {
        if ((DAT_00133fc0 - 1U & (uint)pcVar14) != 0) {
          FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,pcVar14);
          if ((DAT_00133fc0 - 1U & (uint)pcVar14) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                         DAT_00133fc0 - 1U,0,0);
          }
        }
        puVar15 = (uint *)(pcVar14 + (0x10 - DAT_00133fc0));
      }
      else {
        if (uVar11 == 0x35) {
          iVar4 = 0x100;
        }
        else if (uVar11 < 0x11) {
          iVar4 = uVar11 << 4;
        }
        else {
          uVar8 = 0x100 << (uVar11 - 0x10 >> 2 & 0xff);
          iVar4 = (uVar11 - 0x10 & 3) * (uVar8 >> 2) + uVar8;
        }
        iVar4 = __aeabi_uidiv((int)pcVar14 - ((uint)pcVar14 & 0xfff00000),iVar4);
        puVar15 = (uint *)(((uint)pcVar14 & 0xfff00000) + 0x100000 + (iVar4 + 1) * -0x10);
      }
      uVar11 = *puVar15;
    }
    else {
      uVar11 = *(uint *)(param_2 + 8) & 0x1fffffff;
    }
    uVar8 = *(uint *)("__sanitizer_syscall_post_impl_sched_getaffinity" + param_1 + 0x12);
    local_30 = pcVar7;
    puStack_2c = param_4;
    if (uVar8 == 0) {
      FUN_00036228(&local_30,param_2);
LAB_000377b4:
      if (uVar8 < *(uint *)("__asan_internal_memset" + param_1 + 0x15)) {
        FUN_00036058("__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 0x29,
                     "__asan_internal_memset" + param_1 + 9,local_30,puStack_2c);
      }
      DataMemoryBarrier(0x1b);
      "__sanitizer_syscall_pre_impl_sched_get_priority_max"[param_1 + 0x27] = '\0';
      return;
    }
    if (*(int *)("__asan_internal_memset" + param_1 + 9) != 0) {
      iVar4 = *(int *)("__asan_internal_memset" + param_1 + 0x11);
      uVar9 = *(uint *)(iVar4 + 8);
      if (uVar9 != 0x3fd) {
        if (0x3fc < uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_quarantine.h"
                       ,0x2d,"((count)) < ((kSize))",0,uVar9,0,0x3fd,0);
        }
        iVar12 = *(int *)("__asan_internal_memset" + param_1 + 0x15);
        iVar5 = *(int *)(iVar4 + 4);
        *(uint *)(iVar4 + 8) = uVar9 + 1;
        *(char **)(iVar4 + uVar9 * 4 + 0xc) = param_2;
        *(uint *)(iVar4 + 4) = iVar5 + uVar11;
        *(uint *)("__asan_internal_memset" + param_1 + 0x15) = uVar11 + iVar12;
        goto LAB_000377b4;
      }
    }
    puVar10 = (undefined4 *)FUN_000342a8(&DAT_00132240,pcVar7,0x1000,1);
    if (puVar10 != (undefined4 *)0x0) {
      puVar10[1] = uVar11 + 0x1000;
      puVar10[2] = 1;
      iVar4 = *(int *)("__asan_internal_memset" + param_1 + 9);
      puVar10[3] = param_2;
      if (iVar4 == 0) {
        *puVar10 = 0;
        *(undefined4 **)("__asan_internal_memset" + param_1 + 0xd) = puVar10;
        *(undefined4 **)("__asan_internal_memset" + param_1 + 0x11) = puVar10;
        pcVar14 = "__asan_internal_memset" + param_1 + 9;
        pcVar14[0] = '\x01';
        pcVar14[1] = '\0';
        pcVar14[2] = '\0';
        pcVar14[3] = '\0';
      }
      else {
        puVar6 = *(undefined4 **)("__asan_internal_memset" + param_1 + 0x11);
        *puVar10 = 0;
        *puVar6 = puVar10;
        *(undefined4 **)("__asan_internal_memset" + param_1 + 0x11) = puVar10;
        *(int *)("__asan_internal_memset" + param_1 + 9) = iVar4 + 1;
      }
      *(uint *)("__asan_internal_memset" + param_1 + 0x15) =
           uVar11 + 0x1000 + *(int *)("__asan_internal_memset" + param_1 + 0x15);
      goto LAB_000377b4;
    }
    goto LAB_00037b34;
  }
  piVar16 = piVar2 + 0x1c;
  local_38 = piVar16;
  puStack_34 = param_4;
  if ((*(uint *)(param_2 + 8) & 0x1fffffff) == 0x20000) {
    if ((int)((uint)(byte)param_2[7] << 0x1f) < 0) {
      uVar11 = (uint)(byte)(&DAT_00132240)[(uint)param_2 >> 0x14];
      if (uVar11 == 0) {
        do {
          ExclusiveAccess(0x1540e0);
          bVar17 = (bool)hasExclusiveAccess(0x1540e0);
        } while (!bVar17);
        DAT_001540e0 = '\x01';
        DataMemoryBarrier(0x1b);
        if (cVar1 != '\0') {
          FUN_000335a4();
        }
        if (DAT_00153fc8 == 0) {
LAB_00037ade:
          pcVar7 = (char *)0x0;
          pcVar14 = pcVar7;
        }
        else {
          pcVar14 = (char *)0x0;
          puVar10 = DAT_00133fc4;
          do {
            puVar6 = puVar10 + 1;
            pcVar7 = (char *)*puVar10;
            if ((pcVar7 <= param_2) &&
               ((uint)((int)param_2 - (int)pcVar7) < (uint)((int)param_2 - (int)pcVar14))) {
              pcVar14 = pcVar7;
            }
            puVar10 = puVar6;
          } while (DAT_00133fc4 + DAT_00153fc8 != puVar6);
          if (pcVar14 == (char *)0x0) goto LAB_00037ade;
          pcVar7 = *(char **)pcVar14;
          uVar18 = VectorShiftRight(CONCAT44(pcVar14,pcVar14),0x20);
          if (pcVar14 < pcVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,uVar18,pcVar7,0);
          }
          pcVar7 = pcVar7 + *(int *)(pcVar14 + 4);
          local_40 = (undefined4)uVar18;
          uStack_3c = (undefined4)((ulonglong)uVar18 >> 0x20);
          if (pcVar7 <= pcVar14) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",local_40,local_40,
                         uStack_3c,pcVar7,0);
          }
          if (param_2 < pcVar14) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,0xc3,"((nearest_chunk)) <= ((p))",local_40,local_40,uStack_3c,param_2,0);
          }
          if (pcVar7 <= param_2) goto LAB_00037ade;
          if ((DAT_00133fc0 - 1U & (uint)pcVar14) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                         ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
          }
          pcVar7 = (char *)((uint)(pcVar14 + DAT_00133fc0) >> 0x14);
          pcVar14 = pcVar14 + DAT_00133fc0;
        }
        DataMemoryBarrier(0x1b);
        DAT_001540e0 = '\0';
      }
      else {
        if (uVar11 == 0x35) {
          iVar4 = 0x100;
        }
        else if (uVar11 < 0x11) {
          iVar4 = uVar11 << 4;
        }
        else {
          uVar8 = 0x100 << (uVar11 - 0x10 >> 2 & 0xff);
          iVar4 = (uVar11 - 0x10 & 3) * (uVar8 >> 2) + uVar8;
        }
        iVar5 = __aeabi_uidiv((int)param_2 - ((uint)param_2 & 0xfff00000),iVar4);
        pcVar14 = (char *)(iVar4 * iVar5 + ((uint)param_2 & 0xfff00000));
        pcVar7 = (char *)((uint)pcVar14 >> 0x14);
      }
    }
    else {
      iVar4 = FUN_0002ec30(((byte)param_2[7] & 0x3f) >> 3);
      pcVar14 = pcVar14 + -iVar4;
      pcVar7 = (char *)((uint)pcVar14 >> 0x14);
    }
    uVar11 = (uint)(byte)pcVar7[0x132240];
    if (uVar11 == 0) {
      if ((DAT_00133fc0 - 1U & (uint)pcVar14) != 0) {
        FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958);
        if ((DAT_00133fc0 - 1U & (uint)pcVar14) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                       DAT_00133fc0 - 1U,0,0);
        }
      }
      puVar15 = (uint *)(pcVar14 + (0x10 - DAT_00133fc0));
    }
    else {
      if (uVar11 == 0x35) {
        iVar4 = 0x100;
      }
      else if (uVar11 < 0x11) {
        iVar4 = uVar11 << 4;
      }
      else {
        uVar8 = 0x100 << (uVar11 - 0x10 >> 2 & 0xff);
        iVar4 = (uVar11 - 0x10 & 3) * (uVar8 >> 2) + uVar8;
      }
      iVar4 = __aeabi_uidiv((int)pcVar14 - ((uint)pcVar14 & 0xfff00000),iVar4);
      puVar15 = (uint *)(((uint)pcVar14 & 0xfff00000) + 0x100000 + (iVar4 + 1) * -0x10);
    }
    uVar8 = *puVar15;
    uVar11 = *(uint *)("__sanitizer_syscall_post_impl_sched_getaffinity" + param_1 + 0x12);
    if (uVar11 != 0) goto LAB_00036fee;
LAB_00036d9a:
    FUN_00036228(&local_38,param_2);
LAB_00036da2:
    if ((uint)piVar2[0xf] <= uVar11) {
      return;
    }
  }
  else {
    uVar8 = *(uint *)(param_2 + 8) & 0x1fffffff;
    uVar11 = *(uint *)("__sanitizer_syscall_post_impl_sched_getaffinity" + param_1 + 0x12);
    if (uVar11 == 0) goto LAB_00036d9a;
LAB_00036fee:
    if (piVar2[0xc] != 0) {
      iVar4 = piVar2[0xe];
      uVar9 = *(uint *)(iVar4 + 8);
      if (uVar9 != 0x3fd) {
        if (0x3fc < uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_quarantine.h"
                       ,0x2d,"((count)) < ((kSize))",0,uVar9,0,0x3fd,0);
        }
        iVar12 = piVar2[0xf];
        iVar5 = *(int *)(iVar4 + 4);
        *(uint *)(iVar4 + 8) = uVar9 + 1;
        *(char **)(iVar4 + uVar9 * 4 + 0xc) = param_2;
        *(uint *)(iVar4 + 4) = iVar5 + uVar8;
        piVar2[0xf] = iVar12 + uVar8;
        goto LAB_00036da2;
      }
    }
    iVar4 = piVar2[0x101c];
    if (iVar4 == 0) {
      iVar4 = FUN_00034070(piVar16,piVar2 + 0x101c,&DAT_00132240,0x20);
      if (iVar4 == 0) goto LAB_00037b34;
      iVar4 = piVar2[0x101c];
    }
    piVar2[0x101c] = iVar4 + -1;
    puVar10 = (undefined4 *)piVar2[iVar4 + 0x101f];
    HintPreloadData(piVar2[iVar4 + 0x101e]);
    piVar2[0x1b1e] = piVar2[0x1b1e] + piVar2[0x101e];
    if (puVar10 == (undefined4 *)0x0) {
LAB_00037b34:
      FUN_000d7670(0x1000,param_4);
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_quarantine.h"
                   ,0xdf,"((b)) != (0)");
    }
    puVar10[1] = uVar8 + 0x1000;
    puVar10[2] = 1;
    iVar4 = piVar2[0xc];
    puVar10[3] = param_2;
    if (iVar4 == 0) {
      *puVar10 = 0;
      piVar2[0xd] = (int)puVar10;
      piVar2[0xe] = (int)puVar10;
      piVar2[0xc] = 1;
    }
    else {
      puVar6 = (undefined4 *)piVar2[0xe];
      *puVar10 = 0;
      *puVar6 = puVar10;
      piVar2[0xc] = iVar4 + 1;
      piVar2[0xe] = (int)puVar10;
    }
    piVar2[0xf] = uVar8 + 0x1000 + piVar2[0xf];
    if ((uint)piVar2[0xf] <= uVar11) {
      return;
    }
  }
  FUN_00036058("__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 0x29,piVar2 + 0xc,
               local_38,puStack_34);
  return;
}
