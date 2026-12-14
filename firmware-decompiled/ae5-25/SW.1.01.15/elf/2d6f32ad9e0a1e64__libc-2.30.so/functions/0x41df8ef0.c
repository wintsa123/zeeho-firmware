// 功能：实现 getaddrinfo：中止执行流程或报告断言失败；调用 FUN_41e1a344、strtoul、FUN_41e1a888、FUN_41df7eac、free，使用字符串 "IN6_IS_ADDR_V4MAPPED (sin6->sin6_addr.s6_addr…"，并访问全局量 LAB_41df91b0，根据条件分支处理。
// 名称：getaddrinfo
// 地址：0x41df8ef0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getaddrinfo(char *__name,char *__service,addrinfo *__req,addrinfo **__pai)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  __dev_t _Var5;
  undefined1 uVar6;
  undefined1 uVar7;
  size_t sVar8;
  int iVar9;
  int iVar10;
  addrinfo *paVar11;
  socklen_t sVar12;
  uint uVar13;
  uint uVar14;
  sockaddr *psVar15;
  uint uVar16;
  byte *pbVar17;
  undefined4 uVar18;
  __ino_t _Var19;
  uint *puVar21;
  uint *puVar20;
  stat64 *psVar22;
  sockaddr *__addr;
  char **ppcVar23;
  byte *pbVar24;
  stat64 *psVar25;
  stat64 *psVar26;
  int iVar27;
  int *piVar28;
  stat64 **ppsVar29;
  bool bVar30;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 *local_4c8 [2];
  uint local_4c0 [2];
  byte *local_4b8;
  sockaddr *local_4b4;
  int local_4b0;
  addrinfo **local_4ac;
  uint *local_4a8;
  uint local_4a4;
  addrinfo **local_4a0;
  size_t local_49c;
  uint *local_498;
  addrinfo **local_494;
  size_t local_490;
  uint *local_48c;
  addrinfo *local_488;
  stat64 *local_484;
  stat64 *local_480;
  byte *local_47c;
  byte local_472;
  byte local_471;
  uint local_470;
  addrinfo *local_46c;
  addrinfo *local_468;
  undefined1 local_464 [4];
  char *local_460;
  ulong local_45c;
  undefined1 local_458 [12];
  __uid_t local_44c;
  __gid_t _Stack_448;
  __nlink_t _Stack_444;
  socklen_t local_440;
  sockaddr *psStack_43c;
  char *pcStack_438;
  addrinfo *paStack_434;
  undefined1 local_430 [1036];

  ppsVar29 = local_4c8;
  local_4ac = __pai;
  local_470 = 0;
  local_48c = &local_470;
  local_488 = (addrinfo *)&__DT_PLTGOT;
  if ((__name == (char *)0x0) || ((*__name == '*' && (__name[1] == '\0')))) {
    if (__service == (char *)0x0) {
      return -2;
    }
    if ((*__service == '*') && (__service[1] == '\0')) {
      return -2;
    }
    __name = (char *)0x0;
    if (__req == (addrinfo *)0x0) goto LAB_41df91b0;
LAB_41df8f32:
    uVar16 = __req->ai_flags;
    if (((uVar16 & 0xfffff800) != 0) ||
       (local_46c = (addrinfo *)((uint)(__name == (char *)0x0) & uVar16 >> 1),
       local_46c != (addrinfo *)0x0)) {
      return -1;
    }
    local_494 = &local_46c;
    local_4a0 = &local_468;
    local_47c = &local_472;
    local_468 = local_46c;
    local_472 = 0;
    local_471 = 0;
    psVar26 = (stat64 *)0x0;
    if ((int)(uVar16 << 0x1a) < 0) {
      FUN_41e1a344(&local_472,&local_471,&local_46c,&local_468);
      iVar9 = __req->ai_family;
      if (iVar9 == 0) goto LAB_41df91e6;
      if (iVar9 == 2) {
        bVar4 = *local_47c;
      }
      else {
        bVar4 = local_471;
        if (iVar9 != 10) goto LAB_41df94bc;
      }
      psVar26 = (stat64 *)(uint)bVar4;
      if (psVar26 == (stat64 *)0x0) goto LAB_41df94ac;
    }
  }
  else {
    if (((__service != (char *)0x0) && (*__service == '*')) && (__service[1] == '\0')) {
      __service = (char *)0x0;
    }
    if (__req != (addrinfo *)0x0) goto LAB_41df8f32;
LAB_41df91b0:
    local_4a0 = &local_468;
    local_494 = &local_46c;
    local_47c = &local_472;
    local_472 = (byte)__req;
    local_471 = local_472;
    local_46c = __req;
    local_468 = __req;
    FUN_41e1a344(local_47c,&local_471,local_494,local_4a0);
    __req = (addrinfo *)&DAT_41e3fed8;
LAB_41df91e6:
    if (*local_47c == 0) {
      if (local_471 != 0) {
        local_44c = 10;
        local_458._8_4_ = __req->ai_flags;
        _Stack_448 = __req->ai_socktype;
        _Stack_444 = __req->ai_protocol;
        local_440 = __req->ai_addrlen;
        psStack_43c = __req->ai_addr;
        pcStack_438 = __req->ai_canonname;
        paStack_434 = __req->ai_next;
        goto LAB_41df9480;
      }
LAB_41df94bc:
      psVar26 = (stat64 *)0x1;
    }
    else {
      psVar26 = (stat64 *)(uint)local_471;
      if (psVar26 == (stat64 *)0x0) {
        local_44c = 2;
        local_458._8_4_ = __req->ai_flags;
        _Stack_448 = __req->ai_socktype;
        _Stack_444 = __req->ai_protocol;
        local_440 = __req->ai_addrlen;
        psStack_43c = __req->ai_addr;
        pcStack_438 = __req->ai_canonname;
        paStack_434 = __req->ai_next;
LAB_41df9480:
        __req = (addrinfo *)(local_458 + 8);
        psVar26 = (stat64 *)0x1;
      }
    }
  }
  ppcVar23 = (char **)0x0;
  if (__service != (char *)0x0) {
    if (*__service == '\0') {
      ppcVar23 = (char **)0x0;
    }
    else {
      ppcVar23 = &local_460;
      local_460 = __service;
      local_45c = strtoul(__service,(char **)local_430,10);
      if (*(char *)local_430._0_4_ != '\0') {
        if (__req->ai_flags << 0x15 < 0) {
LAB_41df94ac:
          local_490 = -2;
          FUN_41e1a888(*local_494);
          return local_490;
        }
        local_45c = 0xffffffff;
      }
    }
  }
  local_4c8[0] = (stat64 *)local_464;
  local_464 = (undefined1  [4])0x0;
  if ((__req->ai_family & 0xfffffffdU) != 0 && __req->ai_family != 10) {
    local_490 = -6;
    FUN_41e1a888(*local_494);
    return local_490;
  }
  psVar22 = (stat64 *)(local_430 + 8);
  local_4c8[1] = (stat64 *)local_430;
  local_430._4_4_ = 0x400;
  local_484 = psVar22;
  local_480 = local_4c8[1];
  local_430._0_4_ = psVar22;
  local_490 = FUN_41df7eac(__name,ppcVar23,__req,local_48c);
  if ((stat64 *)local_430._0_4_ != psVar22) {
    free((void *)local_430._0_4_);
  }
  if (local_490 != 0) {
    local_490 = -local_490;
    freeaddrinfo((addrinfo *)*local_48c);
    FUN_41e1a888(*local_494);
    return local_490;
  }
  uVar16 = *local_48c;
  local_49c = 0;
  if (uVar16 == 0) {
    local_49c = local_490;
  }
  else {
    do {
      uVar16 = *(uint *)(uVar16 + 0x1c);
      local_49c = local_49c + 1;
    } while (uVar16 != 0);
  }
  if (1 < (uint)local_464) {
    local_4c0[1] = DAT_41e632ec;
    if (DAT_41e6467c == 0) {
      if (DAT_41e632ec == 0) {
        FUN_41df7040();
        DAT_41e632ec = DAT_41e632ec | 2;
      }
    }
    else {
      (*(code *)(DAT_41e64644 ^ *(uint *)local_488[6].ai_addrlen))(&DAT_41e632ec,0x41df7041);
    }
    sVar8 = local_49c;
    uVar16 = local_49c * 0x30;
    iVar9 = __libc_alloca_cutoff(uVar16);
    local_4c0[0] = (uint)(iVar9 != 0);
    if (uVar16 < 0x1001) {
      local_4c0[0] = 1;
    }
    if (local_4c0[0] == 0) {
      local_498 = malloc(uVar16);
      if (local_498 == (uint *)0x0) {
        local_490 = -10;
        FUN_41e1a888(*local_494);
        return local_490;
      }
    }
    else {
      ppsVar29 = local_4c8 + sVar8 * -0xc;
      local_4c0[0] = 1;
      local_498 = local_4c0 + sVar8 * -0xc;
    }
    local_4a8 = local_498 + local_49c * 0xb;
    if (psVar26 == (stat64 *)0x0) {
      FUN_41e1a344(local_47c,&local_471,local_494,local_4a0);
    }
    if (*local_494 != (addrinfo *)0x0) {
      qsort(*local_494,(size_t)*local_4a0,0x18,(__compar_fn_t)&LAB_41df6f9c_1);
    }
    pbVar24 = (byte *)*local_48c;
    if (pbVar24 == (byte *)0x0) {
      local_47c = pbVar24;
    }
    else {
      iVar27 = 0;
      uVar16 = 0;
      puVar20 = local_4a8 + -1;
      iVar9 = -1;
      __addr = (sockaddr *)(local_498 + 1);
      pbVar17 = (byte *)0x0;
      local_47c = (byte *)0x0;
      do {
        *(byte **)(__addr[-1].sa_data + 10) = pbVar24;
        __addr[2].sa_data[2] = -1;
        __addr[2].sa_data[3] = -1;
        __addr[2].sa_data[4] = -1;
        __addr[2].sa_data[5] = -1;
        puVar20 = puVar20 + 1;
        *puVar20 = uVar16;
        if (((pbVar17 == (byte *)0x0) ||
            (*(size_t *)(pbVar17 + 0x10) != *(size_t *)(pbVar24 + 0x10))) ||
           (iVar10 = bcmp(*(void **)(pbVar17 + 0x14),*(void **)(pbVar24 + 0x14),
                          *(size_t *)(pbVar17 + 0x10)), iVar10 != 0)) {
          if (iVar9 == -1) {
            psVar26 = (stat64 *)local_458;
          }
          __addr[1].sa_data[0xb] = '\0';
          __addr[1].sa_data[0xc] = '\0';
          __addr[1].sa_data[0xd] = '\0';
          __addr[2].sa_family = 0xffff;
          __addr[2].sa_data[0] = -1;
          __addr[2].sa_data[1] = -1;
          if (iVar9 != -1) {
            if ((iVar27 == 2) && (*(int *)(pbVar24 + 4) == 10)) {
              psVar26 = (stat64 *)local_458;
              goto LAB_41df92fe;
            }
            psVar26 = (stat64 *)local_458;
            *(int *)&local_480->st_dev = 0;
            *(int *)((int)&local_480->st_dev + 4) =
                 *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            local_480->__pad1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            local_480->__st_ino = *(__ino_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            connect(iVar9,(sockaddr *)local_480,0x10);
            local_458._0_4_ = (uint *)0x1c;
            goto LAB_41df90d6;
          }
LAB_41df915a:
          iVar27 = *(int *)(pbVar24 + 4);
          iVar9 = socket(iVar27,0x80002,0);
          *(socklen_t *)&psVar26->st_dev = 0x1c;
          if (iVar9 == -1) {
LAB_41df90e6:
            iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            if ((*(int *)((undefined *)0x8 + iVar10) == 0x61 && iVar27 == 10) &&
               (*(int *)(pbVar24 + 4) == 2)) goto LAB_41df92fe;
            __addr[1].sa_data[10] = '\0';
            pbVar17 = pbVar24;
          }
          else {
LAB_41df90d6:
            iVar10 = connect(iVar9,*(sockaddr **)(pbVar24 + 0x14),*(socklen_t *)(pbVar24 + 0x10));
            if ((iVar10 != 0) ||
               (iVar10 = getsockname(iVar9,__addr,(socklen_t *)psVar26), iVar10 != 0))
            goto LAB_41df90e6;
            _Var5 = psVar26->st_dev;
            __addr[1].sa_data[0xb] = '\x01';
            paVar11 = *local_494;
            __addr[1].sa_data[10] = (char)_Var5;
            iVar10 = *(int *)(pbVar24 + 4);
            local_488 = paVar11;
            if (paVar11 == (addrinfo *)0x0) {
              local_4a4 = (uint)(iVar10 == 2);
            }
            else {
              local_4a4 = (uint)(iVar10 == 2);
              if (iVar27 == 2 && iVar10 == 2) {
                psVar15 = *(sockaddr **)(__addr->sa_data + 2);
                bVar30 = ((uint)psVar15 & 0xff) == 0x7f;
                local_480->st_mode = 0xffff0000;
                local_480->__pad1 = 0;
                if (bVar30) {
                  psVar22 = (stat64 *)0x7f;
                  psVar26 = local_480;
                }
                else {
                  psVar22 = local_480;
                  psVar26 = (stat64 *)0xffff0000;
                }
                local_480->__st_ino = 0;
                if (bVar30) {
                  psVar22 = (stat64 *)((uint)psVar22 & 0xffff | 0x1000000);
                  psVar26->st_nlink = (__nlink_t)psVar22;
                }
                psVar26 = local_480;
                if (!bVar30) {
                  psVar22->st_nlink = (__nlink_t)psVar15;
                }
              }
              else {
                sVar12 = *(socklen_t *)(__addr->sa_data + 10);
                uVar14 = *(uint *)(__addr + 1);
                _Var19 = *(__ino_t *)(__addr[1].sa_data + 2);
                *(socklen_t *)&local_484->st_dev = *(socklen_t *)(__addr->sa_data + 6);
                *(socklen_t *)((int)&local_484->st_dev + 4) = sVar12;
                local_484->__pad1 = uVar14;
                local_484->__st_ino = _Var19;
                psVar26 = local_484;
              }
              local_4b4 = __addr;
              local_4b0 = iVar9;
              local_4b8 = pbVar24;
              psVar25 = (stat64 *)0x0;
              psVar22 = (stat64 *)*local_4a0;
              while (psVar25 < psVar22) {
                while( true ) {
                  psVar26 = (stat64 *)((uint)((int)&psVar25->st_dev + (int)&psVar22->st_dev) >> 1);
                  piVar28 = &local_488->ai_flags + (int)psVar26 * 6;
                  iVar9 = bcmp(local_484,piVar28 + 2,0x10);
                  if (iVar9 < 0) break;
                  if (iVar9 == 0) {
                    local_4b4[1].sa_data[0xc] = (char)*piVar28;
                    local_4b4[1].sa_data[0xd] = *(char *)((int)piVar28 + 1);
                    piVar28 = piVar28 + 1;
                    uVar6 = *(undefined1 *)((int)piVar28 + 2);
                    uVar7 = *(undefined1 *)((int)piVar28 + 3);
                    local_4b4[2].sa_family = *(undefined2 *)piVar28;
                    local_4b4[2].sa_data[0] = uVar6;
                    local_4b4[2].sa_data[1] = uVar7;
                    __addr = local_4b4;
                    pbVar24 = local_4b8;
                    iVar9 = local_4b0;
                    goto LAB_41df92ba;
                  }
                  psVar25 = (stat64 *)((int)&psVar26->st_dev + 1);
                  if (psVar22 <= psVar25) goto LAB_41df93a4;
                }
                psVar22 = psVar26;
              }
LAB_41df93a4:
              __addr = local_4b4;
              pbVar24 = local_4b8;
              iVar9 = local_4b0;
            }
LAB_41df92ba:
            if (iVar27 == 10) {
              uVar14 = local_4a4 & 1;
            }
            else {
              uVar14 = 0;
            }
            pbVar17 = pbVar24;
            if (uVar14 != 0) {
              if (((*(int *)(__addr->sa_data + 6) != 0) || (*(int *)(__addr->sa_data + 10) != 0)) ||
                 (iVar27._0_2_ = __addr[1].sa_family, iVar27._2_1_ = __addr[1].sa_data[0],
                 iVar27._3_1_ = __addr[1].sa_data[1], iVar27 != -0x10000)) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("IN6_IS_ADDR_V4MAPPED (sin6->sin6_addr.s6_addr32)",
                              "../sysdeps/posix/getaddrinfo.c",0x975,"getaddrinfo");
              }
              uVar18 = *(undefined4 *)(__addr[1].sa_data + 2);
              iVar27 = 10;
              __addr->sa_family = 2;
              __addr[1].sa_data[10] = '\x10';
              *(undefined4 *)(__addr->sa_data + 2) = uVar18;
            }
          }
          goto LAB_41df9102;
        }
        bVar4 = (byte)__addr[-1].sa_family;
        psVar26 = (stat64 *)(uint)bVar4;
        memcpy(__addr,local_498 + uVar16 * 0xb + -10,(size_t)psVar26);
        cVar1 = *(char *)((int)&__addr[-1].sa_family + 1);
        cVar2 = __addr[-1].sa_data[0];
        cVar3 = __addr[-1].sa_data[1];
        uVar18 = *(undefined4 *)(__addr[-1].sa_data + 2);
        __addr[1].sa_data[10] = bVar4;
        __addr[1].sa_data[0xb] = cVar1;
        __addr[1].sa_data[0xc] = cVar2;
        __addr[1].sa_data[0xd] = cVar3;
        __addr[2].sa_family = (short)uVar18;
        __addr[2].sa_data[0] = (char)((uint)uVar18 >> 0x10);
        __addr[2].sa_data[1] = (char)((uint)uVar18 >> 0x18);
        pbVar17 = pbVar24;
LAB_41df9102:
        if (*(byte **)(pbVar17 + 0x18) != (byte *)0x0) {
          if (local_47c != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("canonname == NULL","../sysdeps/posix/getaddrinfo.c",0x990,"getaddrinfo");
          }
          local_47c = *(byte **)(pbVar17 + 0x18);
          pbVar17[0x18] = 0;
          pbVar17[0x19] = 0;
          pbVar17[0x1a] = 0;
          pbVar17[0x1b] = 0;
        }
        pbVar24 = *(byte **)(pbVar17 + 0x1c);
        uVar16 = uVar16 + 1;
        __addr = (sockaddr *)(__addr[2].sa_data + 10);
      } while (pbVar24 != (byte *)0x0);
      if (iVar9 != -1) {
        __close_nocancel(iVar9);
      }
    }
    sVar8 = local_49c;
    puVar20 = local_4a8;
    local_458._0_4_ = local_498;
    local_458._4_4_ = local_49c;
    if (DAT_41e632e0 == 0) {
      *ppsVar29 = (stat64 *)local_458;
      qsort_r(puVar20,sVar8,4,(__compar_d_fn_t)&LAB_41df78d8_1,*ppsVar29);
    }
    else {
      do {
        ExclusiveAccess(0x41e632f0);
        bVar30 = DAT_41e632f0 == 0;
        if (!bVar30) goto LAB_41df955c;
        bVar30 = (bool)hasExclusiveAccess(0x41e632f0);
      } while (!bVar30);
      DAT_41e632f0 = 1;
      DataMemoryBarrier(0x1b);
      bVar30 = true;
LAB_41df955c:
      if (!bVar30) {
        FUN_41dc3328();
      }
      psVar26 = local_480;
      if (((local_4c0[1] != 0) && (DAT_41e632dc != 0)) &&
         ((iVar9 = __xstat64(3,"/etc/gai.conf",local_480), iVar9 != 0 ||
          (((psVar26->st_mtim).tv_sec != DAT_41e632e4 ||
           ((local_480->st_mtim).tv_nsec != DAT_41e632e8)))))) {
        FUN_41df7040();
      }
      sVar8 = local_49c;
      puVar20 = local_4a8;
      *ppsVar29 = (stat64 *)local_458;
      qsort_r(puVar20,sVar8,4,(__compar_d_fn_t)&LAB_41df78d8_1,*ppsVar29);
      iVar9 = DAT_41e632f0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x41e632f0);
        bVar30 = (bool)hasExclusiveAccess(0x41e632f0);
      } while (!bVar30);
      DAT_41e632f0 = 0;
      if (1 < iVar9) {
        FUN_41d88d10(&DAT_41e632f0,0x81,1);
      }
    }
    uVar16 = local_498[*local_4a8 * 0xb];
    *local_48c = uVar16;
    if ((int)local_49c < 2) {
      uVar14 = uVar16;
    }
    else {
      uVar13 = uVar16;
      puVar20 = local_4a8 + 1;
      do {
        puVar21 = puVar20 + 1;
        uVar14 = local_498[*puVar20 * 0xb];
        *(uint *)(uVar13 + 0x1c) = uVar14;
        uVar13 = uVar14;
        puVar20 = puVar21;
      } while (local_4a8 + local_49c != puVar21);
    }
    *(undefined4 *)(uVar14 + 0x1c) = 0;
    *(byte **)(uVar16 + 0x18) = local_47c;
    if (local_4c0[0] == 0) {
      free(local_498);
    }
  }
  FUN_41e1a888(*local_494);
  if ((addrinfo *)*local_48c == (addrinfo *)0x0) {
    return -2;
  }
  *local_4ac = (addrinfo *)*local_48c;
  return local_490;
LAB_41df92fe:
  __close_nocancel(iVar9);
  goto LAB_41df915a;
}
