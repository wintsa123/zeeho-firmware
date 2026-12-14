// 功能：内部函数：中止执行流程或报告断言失败；调用 bcmp、strstr、__xstat64、free、fopen，使用字符串 "/etc/localtime"，并访问全局量 DAT_41e646b8，根据条件分支处理。
// 名称：FUN_41dd9f68
// 地址：0x41dd9f68
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_41dd9f68(char *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char *pcVar5;
  int iVar6;
  FILE *__stream;
  uint *puVar7;
  int iVar8;
  size_t sVar9;
  uint uVar10;
  __off_t _Var11;
  uint *puVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint uVar15;
  int *piVar16;
  byte *pbVar17;
  bool bVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  size_t __n;
  uint uVar22;
  size_t local_e8;
  int local_e4;
  char *local_d0;
  uint *local_cc;
  int local_c8;
  uint local_c4;
  uint uStack_c0;
  int local_bc;
  char local_b8;
  uint local_a8;
  uint uStack_a4;
  uint local_a0;
  uint uStack_9c;
  uint local_98;
  uint local_94;
  stat64 local_90;

  iVar6 = DAT_41e646b8;
  DAT_41e646b8 = 0;
  local_d0 = (char *)0x0;
  if (param_1 == (char *)0x0) {
    param_1 = "/etc/localtime";
    goto LAB_41dda006;
  }
  cVar1 = *param_1;
  if (cVar1 == '\0') {
LAB_41dd9fe4:
    pcVar5 = (char *)0x0;
    goto LAB_41dd9fe6;
  }
  if (__libc_enable_secure != 0) {
    if (cVar1 == '/') {
      iVar8 = bcmp(param_1,"/etc/localtime",0xf);
      if ((iVar8 == 0) || (iVar8 = bcmp(param_1,"/usr/share/zoneinfo",0x13), iVar8 == 0)) {
        pcVar5 = strstr(param_1,"../");
        if (pcVar5 != (char *)0x0) goto LAB_41dd9fe4;
        goto LAB_41dda006;
      }
    }
    else {
      pcVar5 = strstr(param_1,"../");
      if (pcVar5 == (char *)0x0) goto LAB_41dda04a;
    }
    pcVar5 = (char *)0x0;
    goto LAB_41dd9fe6;
  }
  if (cVar1 == '/') {
LAB_41dda006:
    if ((iVar6 != 0) && (iVar6 = __xstat64(3,param_1,&local_90), iVar6 == 0)) {
      if (local_90.st_ino._4_4_ == DAT_41e630d8._4_4_ && (int)local_90.st_ino == (int)DAT_41e630d8)
      {
        if ((local_90.st_dev._4_4_ == DAT_41e630e0._4_4_ &&
             (int)local_90.st_dev == (int)DAT_41e630e0) && (local_90.st_mtim.tv_sec == DAT_41e630e8)
           ) {
LAB_41dda17c:
          DAT_41e646b8 = 1;
          free(local_d0);
          return;
        }
      }
    }
    __stream = fopen(param_1,"rce");
    if (__stream != (FILE *)0x0) {
      iVar6 = fileno(__stream);
      puVar7 = (uint *)__fxstat64(3,iVar6,&local_90);
      if (puVar7 == (uint *)0x0) {
        free(DAT_41e622b4);
        DAT_41e630e0 = CONCAT44(local_90.st_dev._4_4_,(int)local_90.st_dev);
        DAT_41e630d8 = CONCAT44(local_90.st_ino._4_4_,(int)local_90.st_ino);
        DAT_41e630e8 = local_90.st_mtim.tv_sec;
        DAT_41e622b4 = puVar7;
        __stream->_flags = __stream->_flags | 0x8000;
        local_e4 = 2;
        local_e8 = 4;
        do {
          sVar9 = fread_unlocked(&local_bc,0x2c,1,__stream);
          if ((sVar9 != 1) || (local_bc != 0x66695a54)) break;
          uVar22 = uStack_a4 << 0x18 | (uStack_a4 >> 8 & 0xff) << 0x10 |
                   (uStack_a4 >> 0x10 & 0xff) << 8 | uStack_a4 >> 0x18;
          uVar10 = local_a8 << 0x18 | (local_a8 >> 8 & 0xff) << 0x10 |
                   (local_a8 >> 0x10 & 0xff) << 8 | local_a8 >> 0x18;
          DAT_41e630f0 = local_98 << 0x18 | (local_98 >> 8 & 0xff) << 0x10 |
                         (local_98 >> 0x10 & 0xff) << 8 | local_98 >> 0x18;
          uVar21 = uVar22;
          if (uVar22 < uVar10) {
            uVar21 = uVar10;
          }
          DAT_41e630ec = uStack_9c << 0x18 | (uStack_9c >> 8 & 0xff) << 0x10 |
                         (uStack_9c >> 0x10 & 0xff) << 8 | uStack_9c >> 0x18;
          DAT_41e630f4 = local_a0 << 0x18 | (local_a0 >> 8 & 0xff) << 0x10 |
                         (local_a0 >> 0x10 & 0xff) << 8 | local_a0 >> 0x18;
          uVar20 = local_94 << 0x18 | (local_94 >> 8 & 0xff) << 0x10 |
                   (local_94 >> 0x10 & 0xff) << 8 | local_94 >> 0x18;
          if (DAT_41e630f0 < uVar21) break;
          if (local_e4 == 1) {
            if (local_e8 == 8) {
              _Var11 = ftello(__stream);
              uVar21 = (int)local_90.st_size - _Var11;
              if ((((((int)uVar21 < 0) ||
                    (uVar15 = DAT_41e630f0 * 6 + DAT_41e630ec * 9 + uVar20, uVar21 < uVar15)) ||
                   (uVar21 = uVar21 - uVar15, 0x15555555 < DAT_41e630f4)) ||
                  ((uVar21 < DAT_41e630f4 * 0xc ||
                   (uVar21 = uVar21 + DAT_41e630f4 * -0xc, uVar21 < uVar22)))) ||
                 ((iVar6 = uVar21 - uVar22, iVar6 == 0 ||
                  ((iVar6 - 1U < uVar10 || (iVar6 = ~uVar10 + iVar6, iVar6 == 0)))))) break;
            }
            else {
              iVar6 = 0;
            }
LAB_41dda1a4:
            sVar9 = DAT_41e630ec;
            uVar21 = DAT_41e630ec * 9 + iVar6 + param_2 + uVar20 +
                     DAT_41e630f0 * 8 + DAT_41e630f4 * 0x10;
            puVar7 = malloc(uVar21);
            DAT_41e622b4 = puVar7;
            if (puVar7 != (uint *)0x0) {
              if (CARRY4(uVar21,(uint)puVar7)) {
                __libc_alloc_buffer_create_failure(puVar7,uVar21);
                sVar9 = DAT_41e630ec;
              }
              local_cc = puVar7;
              local_c8 = uVar21 + (int)puVar7;
              __libc_alloc_buffer_alloc_array(&local_cc,8,8,sVar9);
              DAT_41e630f8 = __libc_alloc_buffer_alloc_array(&local_cc,0x10,8,DAT_41e630f4);
              DAT_41e630fc = (int *)__libc_alloc_buffer_alloc_array(&local_cc,8,4,DAT_41e630f0);
              DAT_41e63100 = (void *)__libc_alloc_buffer_alloc_array(&local_cc,1,1,DAT_41e630ec);
              DAT_41e63104 = (void *)__libc_alloc_buffer_alloc_array(&local_cc,1,1,uVar20);
              if (local_e8 == 8) {
                DAT_41e63108 = (char *)__libc_alloc_buffer_alloc_array(&local_cc,1,1,iVar6);
              }
              else {
                DAT_41e63108 = (char *)0x0;
              }
              if (param_2 != 0) {
                uVar13 = __libc_alloc_buffer_alloc_array(&local_cc,1,1,param_2);
                *param_3 = uVar13;
              }
              if ((local_cc != (uint *)0x0) &&
                 (sVar9 = fread_unlocked(DAT_41e622b4,local_e8,DAT_41e630ec,__stream),
                 sVar9 == DAT_41e630ec)) {
                sVar9 = fread_unlocked(DAT_41e63100,1,sVar9,__stream);
                puVar7 = DAT_41e622b4;
                if (sVar9 == DAT_41e630ec) {
                  if (DAT_41e630ec != 0) {
                    pbVar17 = (byte *)((int)DAT_41e63100 + -1);
                    goto LAB_41dda294;
                  }
                  if (DAT_41e630f0 != 0) goto LAB_41dda36a;
                  goto LAB_41dda3de;
                }
              }
            }
            break;
          }
          if (local_b8 == '\0') {
            local_e8 = 4;
            iVar6 = 0;
            goto LAB_41dda1a4;
          }
          local_e8 = 8;
          iVar6 = fseek(__stream,DAT_41e630f0 * 6 + DAT_41e630ec * 5 + uVar10 + uVar20 + uVar22 +
                                 DAT_41e630f4 * 8,1);
          local_e4 = 1;
        } while (iVar6 == 0);
      }
      goto LAB_41dda03c;
    }
  }
  else {
LAB_41dda04a:
    pcVar5 = getenv("TZDIR");
    if (pcVar5 == (char *)0x0) {
      pcVar5 = "/usr/share/zoneinfo";
    }
    else if (*pcVar5 == '\0') {
      pcVar5 = "/usr/share/zoneinfo";
    }
    iVar8 = asprintf(&local_d0,"%s/%s",pcVar5,param_1);
    if (iVar8 != -1) {
      param_1 = local_d0;
      goto LAB_41dda006;
    }
  }
  goto LAB_41dda042;
  while ((byte *)((DAT_41e630ec - 1) + (int)DAT_41e63100) != pbVar17) {
LAB_41dda294:
    pbVar17 = pbVar17 + 1;
    if (DAT_41e630f0 <= *pbVar17) goto LAB_41dda03c;
  }
  if (local_e8 == 4) {
    puVar14 = DAT_41e622b4 + DAT_41e630ec;
    puVar12 = puVar14 + DAT_41e630ec;
    do {
      puVar14 = puVar14 + -1;
      uVar21 = *puVar14;
      uVar21 = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
               uVar21 >> 0x18;
      puVar12[-2] = uVar21;
      puVar12[-1] = (int)uVar21 >> 0x1f;
      puVar12 = puVar12 + -2;
    } while (puVar7 != puVar14);
  }
  else {
    puVar14 = DAT_41e622b4 + DAT_41e630ec * 2;
    do {
      uVar15 = *puVar7;
      uVar21 = puVar7[1];
      puVar12 = puVar7 + 2;
      *puVar7 = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                uVar21 >> 0x18;
      puVar7[1] = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                  uVar15 >> 0x18;
      puVar7 = puVar12;
    } while (puVar14 != puVar12);
  }
LAB_41dda36a:
  uVar21 = 0;
  do {
    sVar9 = fread_unlocked(&local_c4,1,4,__stream);
    if (sVar9 != 4) goto LAB_41dda03c;
    pbVar17 = (byte *)__stream->_IO_read_ptr;
    if (pbVar17 < __stream->_IO_read_end) {
      __stream->_IO_read_ptr = (char *)(pbVar17 + 1);
      uVar15 = (uint)*pbVar17;
    }
    else {
      uVar15 = __uflow(__stream);
    }
    if (1 < uVar15) goto LAB_41dda03c;
    *(char *)(DAT_41e630fc + uVar21 * 2 + 1) = (char)uVar15;
    pbVar17 = (byte *)__stream->_IO_read_ptr;
    if (pbVar17 < __stream->_IO_read_end) {
      __stream->_IO_read_ptr = (char *)(pbVar17 + 1);
      uVar15 = (uint)*pbVar17;
    }
    else {
      uVar15 = __uflow(__stream);
    }
    piVar16 = DAT_41e630fc;
    if (uVar20 < uVar15) goto LAB_41dda03c;
    uVar19 = uVar21 + 1;
    *(char *)((int)DAT_41e630fc + uVar21 * 8 + 5) = (char)uVar15;
    piVar16[uVar21 * 2] =
         local_c4 << 0x18 | (local_c4 >> 8 & 0xff) << 0x10 | (local_c4 >> 0x10 & 0xff) << 8 |
         local_c4 >> 0x18;
    uVar21 = uVar19;
  } while (uVar19 < DAT_41e630f0);
LAB_41dda3de:
  sVar9 = fread_unlocked(DAT_41e63104,1,uVar20,__stream);
  if (sVar9 == uVar20) {
    if (DAT_41e630f4 != 0) {
      uVar21 = 0;
      do {
        sVar9 = fread_unlocked(&local_c4,1,local_e8,__stream);
        if (local_e8 != sVar9) goto LAB_41dda03c;
        if (local_e8 == 4) {
          uVar20 = local_c4 << 0x18 | (local_c4 >> 8 & 0xff) << 0x10 |
                   (local_c4 >> 0x10 & 0xff) << 8 | local_c4 >> 0x18;
          puVar7 = (uint *)(DAT_41e630f8 + uVar21 * 0x10);
          *puVar7 = uVar20;
          puVar7[1] = (int)uVar20 >> 0x1f;
        }
        else {
          iVar8 = DAT_41e630f8 + uVar21 * 0x10;
          *(uint *)(DAT_41e630f8 + uVar21 * 0x10) =
               uStack_c0 << 0x18 | (uStack_c0 >> 8 & 0xff) << 0x10 | (uStack_c0 >> 0x10 & 0xff) << 8
               | uStack_c0 >> 0x18;
          *(uint *)(iVar8 + 4) =
               local_c4 << 0x18 | (local_c4 >> 8 & 0xff) << 0x10 | (local_c4 >> 0x10 & 0xff) << 8 |
               local_c4 >> 0x18;
        }
        iVar8 = uVar21 * 0x10;
        sVar9 = fread_unlocked(&local_c4,1,4,__stream);
        uVar20 = DAT_41e630f4;
        if (sVar9 != 4) goto LAB_41dda03c;
        uVar21 = uVar21 + 1;
        *(uint *)(DAT_41e630f8 + iVar8 + 8) =
             local_c4 << 0x18 | (local_c4 >> 8 & 0xff) << 0x10 | (local_c4 >> 0x10 & 0xff) << 8 |
             local_c4 >> 0x18;
      } while (uVar21 < uVar20);
    }
    if (uVar22 != 0) {
      uVar21 = 0;
      do {
        pbVar17 = (byte *)__stream->_IO_read_ptr;
        if (pbVar17 < __stream->_IO_read_end) {
          __stream->_IO_read_ptr = (char *)(pbVar17 + 1);
          uVar20 = (uint)*pbVar17;
        }
        else {
          uVar20 = __uflow(__stream);
          if (uVar20 == 0xffffffff) goto LAB_41dda03c;
        }
        iVar8 = uVar21 * 8;
        uVar21 = uVar21 + 1;
        *(bool *)((int)DAT_41e630fc + iVar8 + 6) = uVar20 != 0;
      } while (uVar21 != uVar22);
    }
    piVar16 = DAT_41e630fc;
    uVar21 = DAT_41e630f0;
    while (uVar22 < uVar21) {
      uVar22 = uVar22 + 1;
      *(undefined1 *)((int)piVar16 + uVar22 * 8 + -2) = 0;
    }
    uVar21 = 0;
    while( true ) {
      piVar16 = DAT_41e630fc;
      uVar22 = DAT_41e630f0;
      if (uVar21 == uVar10) break;
      pbVar17 = (byte *)__stream->_IO_read_ptr;
      if (pbVar17 < __stream->_IO_read_end) {
        __stream->_IO_read_ptr = (char *)(pbVar17 + 1);
        uVar22 = (uint)*pbVar17;
      }
      else {
        uVar22 = __uflow(__stream);
        if (uVar22 == 0xffffffff) goto LAB_41dda03c;
      }
      *(bool *)((int)DAT_41e630fc + uVar21 * 8 + 7) = uVar22 != 0;
      uVar21 = uVar21 + 1;
    }
    while (uVar10 < uVar22) {
      uVar10 = uVar10 + 1;
      *(undefined1 *)((int)piVar16 + uVar10 * 8 + -1) = 0;
    }
    if (DAT_41e63108 != (char *)0x0) {
      if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("tzspec_len > 0","tzfile.c",0x186,"__tzfile_read");
      }
      pbVar17 = (byte *)__stream->_IO_read_ptr;
      if (pbVar17 < __stream->_IO_read_end) {
        __stream->_IO_read_ptr = (char *)(pbVar17 + 1);
        uVar21 = (uint)*pbVar17;
      }
      else {
        uVar21 = __uflow(__stream);
      }
      if (uVar21 == 10) {
        __n = iVar6 - 1;
        sVar9 = fread_unlocked(DAT_41e63108,1,__n,__stream);
        pcVar5 = DAT_41e63108;
        if (__n == sVar9) {
          DAT_41e63108[__n] = '\0';
          if ((pcVar5 != (char *)0x0) && (*pcVar5 == '\0')) {
            DAT_41e63108 = (char *)0x0;
          }
          goto LAB_41dda5d2;
        }
      }
      DAT_41e63108 = (char *)0x0;
    }
LAB_41dda5d2:
    fclose(__stream);
    for (uVar21 = 0; uVar21 < DAT_41e630f0; uVar21 = uVar21 + 1) {
      iVar6 = FUN_41dd9ac8((int)DAT_41e63104 + (uint)*(byte *)((int)DAT_41e630fc + uVar21 * 8 + 5));
      if (iVar6 == 0) goto LAB_41dda042;
    }
    tzname._0_4_ = 0;
    tzname._4_4_ = 0;
    sVar9 = DAT_41e630ec;
    do {
      do {
        if (sVar9 == 0) goto LAB_41dda642;
        sVar9 = sVar9 - 1;
        uVar21 = (uint)*(byte *)(DAT_41e630fc + (uint)*(byte *)((int)DAT_41e63100 + sVar9) * 2 + 1);
      } while (*(int *)((int)&tzname + uVar21 * 4) != 0);
      uVar13 = FUN_41dd9ac8((int)DAT_41e63104 +
                            (uint)*(byte *)((int)DAT_41e630fc +
                                           (uint)*(byte *)((int)DAT_41e63100 + sVar9) * 8 + 5));
      *(undefined4 *)((int)&tzname + uVar21 * 4) = uVar13;
    } while (*(int *)((int)&tzname + (1 - uVar21) * 4) == 0);
LAB_41dda642:
    if ((int)tzname == 0) {
      if (DAT_41e630f0 != 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("num_types == 1","tzfile.c",0x1b3,"__tzfile_read");
      }
      tzname._0_4_ = FUN_41dd9ac8(DAT_41e63104);
    }
    if (tzname._4_4_ == 0) {
      tzname._4_4_ = (int)tzname;
    }
    if (DAT_41e630ec == 0) {
      DAT_41e63110 = *DAT_41e630fc;
      DAT_41e6310c = DAT_41e63110;
    }
    else {
      bVar2 = false;
      iVar6 = 0;
      iVar8 = 0;
      bVar18 = false;
      bVar3 = false;
      DAT_41e6310c = 0;
      DAT_41e63110 = 0;
      bVar4 = false;
      sVar9 = DAT_41e630ec;
      do {
        sVar9 = sVar9 - 1;
        if (bVar4) {
          if (bVar18) {
            if (bVar2) {
              DAT_41e63110 = iVar8;
            }
            if (bVar3) {
              DAT_41e6310c = iVar6;
            }
            goto LAB_41dda660;
          }
          piVar16 = DAT_41e630fc + (uint)*(byte *)((int)DAT_41e63100 + sVar9) * 2;
          if ((char)piVar16[1] != '\0') goto LAB_41dda778;
        }
        else {
          piVar16 = DAT_41e630fc + (uint)*(byte *)((int)DAT_41e63100 + sVar9) * 2;
          if ((char)piVar16[1] == '\0') {
            iVar8 = DAT_41e630fc[(uint)*(byte *)((int)DAT_41e63100 + sVar9) * 2];
            bVar2 = true;
            bVar4 = true;
          }
          else {
            if (bVar18) goto LAB_41dda722;
LAB_41dda778:
            bVar3 = true;
            iVar6 = *piVar16;
            bVar18 = true;
          }
          if ((bool)(bVar4 & bVar18)) {
            if (bVar2) {
              DAT_41e63110 = iVar8;
            }
            if (bVar3) {
              DAT_41e6310c = iVar6;
            }
            goto LAB_41dda660;
          }
        }
LAB_41dda722:
      } while (sVar9 != 0);
      if (bVar2) {
        DAT_41e63110 = iVar8;
      }
      if (bVar3) {
        DAT_41e6310c = iVar6;
      }
      if (!bVar18) {
        DAT_41e6310c = DAT_41e63110;
      }
    }
LAB_41dda660:
    timezone = -DAT_41e63110;
    daylight = (uint)(DAT_41e6310c != DAT_41e63110);
    goto LAB_41dda17c;
  }
LAB_41dda03c:
  fclose(__stream);
LAB_41dda042:
  pcVar5 = local_d0;
LAB_41dd9fe6:
  free(pcVar5);
  free(DAT_41e622b4);
  DAT_41e622b4 = (uint *)0x0;
  return;
}
