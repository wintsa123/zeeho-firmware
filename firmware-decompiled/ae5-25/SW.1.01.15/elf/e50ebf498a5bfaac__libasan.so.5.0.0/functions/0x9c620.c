// 功能：实现 strncat：处理相关业务逻辑；调用 FUN_000ed6e4、FUN_000d9ddc、FUN_000e2d74、CARRY4、FUN_000e833c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strncat
// 地址：0x9c620
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * strncat(char *__dest,char *__src,size_t __n)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 local_468;
  uint local_464;
  uint local_460;
  uint local_45c;
  uint local_458;
  char *local_454;
  undefined1 **local_450;
  undefined1 *local_44c;
  int local_448;
  uint local_444;
  int *local_440;
  char *local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_interceptors.cc"
                 ,399,"((!asan_init_is_running)) != (0)",DAT_0015ea00,0,0);
  }
  local_440 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (DAT_0015ae5d == '\0') goto LAB_0009c65e;
  if (DAT_0015b220 == (code *)0x0) {
    local_448 = FUN_000e2d74(__src,__n);
  }
  else {
    local_448 = (*DAT_0015b220)();
  }
  iVar10 = local_448;
  uVar11 = local_448 + 1;
  uVar12 = uVar11;
  if (__n <= uVar11) {
    uVar12 = __n;
  }
  local_454 = __src + uVar12;
  if (CARRY4((uint)__src,uVar12)) {
    local_450 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_458 = FUN_000e833c();
    iVar9 = *local_440;
    local_44c = &DAT_001899a8;
    local_450[1] = (undefined1 *)0x0;
    cVar1 = DAT_001899b9;
    if (iVar9 != 0) {
      local_43c = (char *)FUN_000dbd74();
      if (local_43c == (char *)0x0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_450,0x100,local_458,&local_468,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)(byte)local_43c[0x6d90];
        if (local_444 == 0) {
          local_45c = FUN_000dab68();
          uVar5 = FUN_000dab9c(local_43c);
          uVar7 = local_444;
          local_43c[0x6d90] = '\x01';
          FUN_000e88fc(local_450,0x100,local_458,&local_468,local_444,local_45c,uVar5,cVar1);
          local_43c[0x6d90] = (char)uVar7;
        }
      }
    }
    FUN_000d7844(__src,uVar12,local_450);
  }
  else {
    local_44c = &DAT_001899a8;
  }
  if (uVar12 != 0) {
    if (uVar12 < 0x21) {
      iVar9 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)__src & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((uint)(local_454 + -1) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(local_454 + -1) & 7) < iVar9)) {
LAB_0009c6e4:
          iVar9 = (int)*(char *)(((uint)(__src + (uVar12 >> 1)) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__src + (uVar12 >> 1)) & 7) < iVar9)) goto LAB_0009c6f8;
        }
      }
    }
    else if ((uVar12 < 0x41) &&
            ((iVar9 = (int)*(char *)(((uint)__src >> 3) + 0x20000000), iVar9 == 0 ||
             ((int)((uint)__src & 7) < iVar9)))) {
      iVar9 = (int)*(char *)(((uint)(__src + (uVar12 >> 2)) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__src + (uVar12 >> 2)) & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((uint)(local_454 + -1) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(local_454 + -1) & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__src + (uVar12 * 3 >> 2)) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__src + (uVar12 * 3 >> 2)) & 7) < iVar9))
          goto LAB_0009c6e4;
        }
      }
    }
    local_43c = (char *)__asan_region_is_poisoned(__src,uVar12);
    if ((local_43c != (char *)0x0) && (uVar7 = FUN_000da72c("strncat"), uVar7 == 0)) {
      iVar9 = FUN_000da774();
      if (iVar9 == 0) {
        local_450 = &local_438;
      }
      else {
        local_450 = &local_438;
        local_438 = auStack_42c;
        local_434 = uVar7;
        local_430 = uVar7;
        local_2c = uVar7;
        uVar5 = FUN_000e833c();
        local_444 = (uint)(byte)local_44c[0x11];
        local_434 = uVar7;
        if (*local_440 != 0) {
          iVar9 = FUN_000dbd74();
          if (iVar9 == 0) {
            if (local_444 == 0) {
              FUN_000e88fc(local_450,0x100,uVar5,&local_468,0,0,0,0);
            }
          }
          else {
            local_458 = (uint)*(byte *)(iVar9 + 0x6d90);
            if (local_458 == 0) {
              local_45c = FUN_000dab68();
              uVar8 = FUN_000dab9c(iVar9);
              uVar7 = local_458;
              *(undefined1 *)(iVar9 + 0x6d90) = 1;
              FUN_000e88fc(local_450,0x100,uVar5,&local_468,local_458,local_45c,uVar8,local_444);
              *(char *)(iVar9 + 0x6d90) = (char)uVar7;
            }
          }
        }
        iVar9 = FUN_000da818(local_450);
        if (iVar9 != 0) goto LAB_0009c6f8;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_468,local_450,local_43c,0,uVar12,0,0);
    }
  }
LAB_0009c6f8:
  local_444 = (*DAT_0015b100)(__dest);
  if (local_44c[0x89] == '\0') {
    local_43c = (char *)local_444;
  }
  else {
    local_43c = (char *)(local_444 + 1);
  }
  pcVar4 = local_43c;
  if (CARRY4((uint)local_43c,(uint)__dest)) {
    local_450 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_464 = FUN_000e833c();
    local_434 = 0;
    local_460 = (uint)(byte)local_44c[0x11];
    if (*local_440 != 0) {
      local_458 = FUN_000dbd74();
      if (local_458 == 0) {
        if (local_460 == 0) {
          FUN_000e88fc(local_450,0x100,local_464,&local_468,0,0,0,0);
        }
      }
      else {
        local_45c = (uint)*(byte *)(local_458 + 0x6d90);
        if (local_45c == 0) {
          local_468 = FUN_000dab68();
          uVar2 = local_458;
          uVar5 = FUN_000dab9c(local_458);
          uVar7 = local_45c;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_458 = uVar2;
          FUN_000e88fc(local_450,0x100,local_464,&local_468,local_45c,local_468,uVar5,local_460);
          *(char *)(local_458 + 0x6d90) = (char)uVar7;
        }
      }
    }
    FUN_000d7844(__dest,local_43c,local_450);
  }
  if (local_43c != (char *)0x0) {
    if (local_43c < 0x21) {
      iVar9 = (int)*(char *)(((uint)__dest >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)__dest & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((uint)(__dest + ((int)pcVar4 - 1)) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__dest + ((int)pcVar4 - 1)) & 7) < iVar9)) {
LAB_0009c754:
          iVar9 = (int)*(char *)(((uint)(__dest + ((uint)local_43c >> 1)) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__dest + ((uint)local_43c >> 1)) & 7) < iVar9))
          goto LAB_0009c76a;
        }
      }
    }
    else if ((local_43c < 0x41) &&
            ((iVar9 = (int)*(char *)(((uint)__dest >> 3) + 0x20000000), iVar9 == 0 ||
             ((int)((uint)__dest & 7) < iVar9)))) {
      iVar9 = (int)*(char *)(((uint)(__dest + ((uint)local_43c >> 2)) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__dest + ((uint)local_43c >> 2)) & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((uint)(__dest + ((int)pcVar4 - 1)) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__dest + ((int)pcVar4 - 1)) & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__dest + ((uint)((int)local_43c * 3) >> 2)) >> 3) +
                                0x20000000);
          if ((iVar9 == 0) ||
             ((int)((uint)(__dest + ((uint)((int)local_43c * 3) >> 2)) & 7) < iVar9))
          goto LAB_0009c754;
        }
      }
    }
    iVar9 = __asan_region_is_poisoned(__dest,local_43c);
    if ((iVar9 != 0) && (uVar7 = FUN_000da72c("strncat"), uVar7 == 0)) {
      local_450 = (undefined1 **)uVar7;
      iVar6 = FUN_000da774();
      if (iVar6 == 0) {
        local_450 = &local_438;
      }
      else {
        local_434 = (uint)local_450;
        local_438 = auStack_42c;
        local_458 = (uint)local_450;
        local_430 = (uint)local_450;
        local_2c = (uint)local_450;
        local_450 = &local_438;
        local_45c = FUN_000e833c();
        local_434 = local_458;
        local_460 = (uint)(byte)local_44c[0x11];
        if (*local_440 != 0) {
          local_458 = FUN_000dbd74();
          if (local_458 == 0) {
            if (local_460 == 0) {
              FUN_000e88fc(local_450,0x100,local_45c,&local_468,0,0,0,0);
            }
          }
          else {
            local_464 = (uint)*(byte *)(local_458 + 0x6d90);
            if (local_464 == 0) {
              local_468 = FUN_000dab68();
              uVar7 = local_458;
              uVar5 = FUN_000dab9c(local_458);
              *(undefined1 *)(uVar7 + 0x6d90) = 1;
              local_458 = uVar7;
              FUN_000e88fc(local_450,0x100,local_45c,&local_468,local_464,local_468,uVar5,local_460)
              ;
              *(char *)(local_458 + 0x6d90) = (char)local_464;
            }
          }
        }
        iVar6 = FUN_000da818(local_450);
        if (iVar6 != 0) goto LAB_0009c76a;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_468,local_450,iVar9,0,local_43c,0,0);
    }
  }
LAB_0009c76a:
  pcVar4 = __dest + local_444;
  local_43c = pcVar4;
  if (CARRY4(uVar11,(uint)pcVar4)) {
    local_450 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_464 = FUN_000e833c();
    local_434 = 0;
    local_460 = (uint)(byte)local_44c[0x11];
    if (*local_440 != 0) {
      local_458 = FUN_000dbd74();
      if (local_458 == 0) {
        if (local_460 == 0) {
          FUN_000e88fc(local_450,0x100,local_464,&local_468,0,0,0,0);
        }
      }
      else {
        local_45c = (uint)*(byte *)(local_458 + 0x6d90);
        if (local_45c == 0) {
          local_468 = FUN_000dab68();
          uVar2 = local_458;
          uVar5 = FUN_000dab9c(local_458);
          uVar7 = local_45c;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_458 = uVar2;
          FUN_000e88fc(local_450,0x100,local_464,&local_468,local_45c,local_468,uVar5,local_460);
          *(char *)(local_458 + 0x6d90) = (char)uVar7;
        }
      }
    }
    FUN_000d7844(local_43c,uVar11,local_450);
  }
  if (uVar11 != 0) {
    if (uVar11 < 0x21) {
      iVar9 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)local_43c & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((uint)(pcVar4 + iVar10) >> 3) + 0x20000000);
        if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar4 + iVar10) & 7))) goto LAB_0009cad4;
        iVar10 = (int)*(char *)(((uint)(local_43c + (uVar11 >> 1)) >> 3) + 0x20000000);
        if ((iVar10 != 0) && (iVar10 <= (int)((uint)(local_43c + (uVar11 >> 1)) & 7)))
        goto LAB_0009cad4;
      }
      else {
LAB_0009cad4:
        local_43c = (char *)__asan_region_is_poisoned(local_43c,uVar11);
        if (local_43c != (char *)0x0) goto LAB_0009ca72;
      }
    }
    else {
      if ((uVar11 < 0x41) &&
         ((iVar9 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar9 == 0 ||
          ((int)((uint)local_43c & 7) < iVar9)))) {
        iVar9 = (int)*(char *)(((uint)(local_43c + (uVar11 >> 2)) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(local_43c + (uVar11 >> 2)) & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(pcVar4 + iVar10) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(pcVar4 + iVar10) & 7) < iVar9)) {
            iVar10 = (int)*(char *)(((uint)(local_43c + (uVar11 * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)((uint)(local_43c + (uVar11 * 3 >> 2)) & 7) < iVar10)) {
              iVar10 = (int)*(char *)(((uint)(local_43c + (uVar11 >> 1)) >> 3) + 0x20000000);
              if ((iVar10 == 0) || ((int)((uint)(local_43c + (uVar11 >> 1)) & 7) < iVar10))
              goto LAB_0009c7c6;
            }
          }
        }
      }
      local_43c = (char *)__asan_region_is_poisoned(local_43c,uVar11);
      if (local_43c == (char *)0x0) goto LAB_0009c7c6;
LAB_0009ca72:
      uVar7 = FUN_000da72c("strncat");
      if (uVar7 == 0) {
        iVar10 = FUN_000da774();
        if (iVar10 == 0) {
          local_450 = &local_438;
        }
        else {
          local_450 = &local_438;
          local_438 = auStack_42c;
          local_434 = uVar7;
          local_430 = uVar7;
          local_2c = uVar7;
          uVar5 = FUN_000e833c();
          local_458 = (uint)(byte)local_44c[0x11];
          local_434 = uVar7;
          if (*local_440 != 0) {
            iVar10 = FUN_000dbd74();
            if (iVar10 == 0) {
              if (local_458 == 0) {
                FUN_000e88fc(local_450,0x100,uVar5,&local_468,0,0,0,0);
              }
            }
            else {
              local_45c = (uint)*(byte *)(iVar10 + 0x6d90);
              if (local_45c == 0) {
                local_460 = FUN_000dab68();
                uVar8 = FUN_000dab9c(iVar10);
                uVar7 = local_45c;
                *(undefined1 *)(iVar10 + 0x6d90) = 1;
                FUN_000e88fc(local_450,0x100,uVar5,&local_468,local_45c,local_460,uVar8,local_458);
                *(char *)(iVar10 + 0x6d90) = (char)uVar7;
              }
            }
          }
          iVar10 = FUN_000da818(local_450);
          if (iVar10 != 0) goto LAB_0009c7be;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_468,local_450,local_43c,1,uVar11,0,0);
      }
    }
LAB_0009c7be:
    if (local_448 == 0) goto LAB_0009c65e;
  }
LAB_0009c7c6:
  iVar10 = uVar12 + 1 + local_444;
  if ((__src < __dest + iVar10) && (__dest < local_454)) {
    local_450 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    uVar5 = FUN_000e833c();
    piVar3 = local_440;
    local_450[1] = (undefined1 *)0x0;
    cVar1 = local_44c[0x11];
    if (*piVar3 != 0) {
      local_43c = (char *)FUN_000dbd74();
      if (local_43c == (char *)0x0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_450,0x100,uVar5,&local_468,0,0,0,0);
        }
      }
      else {
        local_440 = (int *)(uint)(byte)local_43c[0x6d90];
        if (local_440 == (int *)0x0) {
          local_444 = FUN_000dab68();
          uVar8 = FUN_000dab9c(local_43c);
          piVar3 = local_440;
          local_43c[0x6d90] = '\x01';
          FUN_000e88fc(local_450,0x100,uVar5,&local_468,local_440,local_444,uVar8,cVar1);
          local_43c[0x6d90] = (char)piVar3;
        }
      }
    }
    iVar9 = FUN_000da72c("strncat");
    if ((iVar9 == 0) &&
       ((iVar9 = FUN_000da774(), iVar9 == 0 || (iVar9 = FUN_000da818(local_450), iVar9 == 0)))) {
      FUN_000d7730("strncat",__dest,iVar10,__src,uVar12,local_450);
    }
  }
LAB_0009c65e:
  pcVar4 = (char *)(*DAT_0015b488)(__dest,__src,__n);
  return pcVar4;
}
