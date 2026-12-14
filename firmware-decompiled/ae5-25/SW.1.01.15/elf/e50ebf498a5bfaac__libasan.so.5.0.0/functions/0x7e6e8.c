// 功能：实现 getline：处理相关业务逻辑；调用 FUN_000d9ddc、__asan_region_is_poisoned、FUN_000da72c、FUN_000da774、FUN_000e833c，使用字符串 "getline"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getline
// 地址：0x7e6e8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

__ssize_t getline(char **__lineptr,size_t *__n,FILE *__stream)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  __ssize_t _Var7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  char *local_440;
  FILE *local_43c;
  FILE local_438 [6];
  char *local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0007e702. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    _Var7 = (*DAT_0015b390)();
    return _Var7;
  }
  if (DAT_0015e9ec == 0) {
    local_43c = __stream;
    FUN_000d9ddc();
    __stream = local_43c;
  }
  iVar3 = (*DAT_0015b390)(__lineptr,__n,__stream);
  if (iVar3 < 1) {
    return iVar3;
  }
  if (__lineptr < (char **)0xfffffffc) {
    iVar8 = (int)*(char *)(((uint)__lineptr >> 3) + 0x20000000);
    if (iVar8 == 0) goto LAB_0007e004;
LAB_0007e0da:
    if ((int)((uint)__lineptr & 7) < iVar8) goto LAB_0007e004;
LAB_0007e0e2:
    iVar8 = __asan_region_is_poisoned(__lineptr,4);
    if ((iVar8 != 0) && (pcVar10 = (char *)FUN_000da72c("getline"), pcVar10 == (char *)0x0)) {
      local_43c = (FILE *)pcVar10;
      iVar4 = FUN_000da774();
      if (iVar4 == 0) {
        local_43c = local_438;
      }
      else {
        local_438[0]._flags = (int)&local_438[0]._IO_read_base;
        local_2c = (char *)local_43c;
        local_438[0]._IO_read_ptr = (char *)local_43c;
        local_438[0]._IO_read_end = (char *)local_43c;
        local_440 = (char *)local_43c;
        local_43c = local_438;
        local_444 = FUN_000e833c();
        local_438[0]._IO_read_ptr = local_440;
        local_440 = (char *)(uint)DAT_001899b9;
        if (DAT_0015e9ec != 0) {
          local_448 = FUN_000dbd74();
          if (local_448 == 0) {
            if (local_440 == (char *)0x0) {
              FUN_000e88fc(local_43c,0x100,local_444,&local_450,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(local_448 + 0x6d90);
            if (local_44c == 0) {
              local_450 = FUN_000dab68();
              uVar9 = local_448;
              uVar5 = FUN_000dab9c(local_448);
              *(undefined1 *)(uVar9 + 0x6d90) = 1;
              local_448 = uVar9;
              FUN_000e88fc(local_43c,0x100,local_444,&local_450,local_44c,local_450,uVar5,local_440)
              ;
              *(char *)(local_448 + 0x6d90) = (char)local_44c;
            }
          }
        }
        iVar4 = FUN_000da818(local_43c);
        if (iVar4 != 0) goto LAB_0007e028;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_450,local_43c,iVar8,1,4,0,0);
    }
  }
  else {
    local_43c = local_438;
    local_438[0]._flags = (int)&local_438[0]._IO_read_base;
    local_438[0]._IO_read_ptr = (char *)0x0;
    local_438[0]._IO_read_end = (char *)0x0;
    local_2c = (char *)0x0;
    local_440 = (char *)FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_438[0]._IO_read_ptr = (char *)0x0;
    if (DAT_0015e9ec != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(local_43c,0x100,local_440,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_444 == 0) {
          local_448 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          uVar9 = local_444;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(local_43c,0x100,local_440,&local_450,local_444,local_448,uVar5,bVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(__lineptr,4,local_43c);
    iVar8 = (int)*(char *)(((uint)__lineptr >> 3) + 0x20000000);
    if (iVar8 != 0) goto LAB_0007e0da;
LAB_0007e004:
    iVar8 = (int)*(char *)(((int)__lineptr + 3U >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((int)__lineptr + 3U & 7))) goto LAB_0007e0e2;
    iVar8 = (int)*(char *)(((int)__lineptr + 2U >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((int)__lineptr + 2U & 7))) goto LAB_0007e0e2;
  }
LAB_0007e028:
  if ((size_t *)0xfffffffb < __n) {
    local_43c = local_438;
    local_438[0]._flags = (int)&local_438[0]._IO_read_base;
    local_438[0]._IO_read_ptr = (char *)0x0;
    local_438[0]._IO_read_end = (char *)0x0;
    local_2c = (char *)0x0;
    local_440 = (char *)FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_438[0]._IO_read_ptr = (char *)0x0;
    if (DAT_0015e9ec != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(local_43c,0x100,local_440,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_444 == 0) {
          local_448 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          uVar9 = local_444;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(local_43c,0x100,local_440,&local_450,local_444,local_448,uVar5,bVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(__n,4,local_43c);
  }
  iVar8 = (int)*(char *)(((uint)__n >> 3) + 0x20000000);
  if ((iVar8 == 0) || ((int)((uint)__n & 7) < iVar8)) {
    iVar8 = (int)*(char *)(((int)__n + 3U >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((int)__n + 3U & 7))) goto LAB_0007e13e;
    iVar8 = (int)*(char *)(((int)__n + 2U >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((int)__n + 2U & 7))) goto LAB_0007e13e;
  }
  else {
LAB_0007e13e:
    iVar8 = __asan_region_is_poisoned(__n,4);
    if ((iVar8 != 0) && (pcVar10 = (char *)FUN_000da72c("getline"), pcVar10 == (char *)0x0)) {
      iVar4 = FUN_000da774();
      if (iVar4 == 0) {
        local_43c = local_438;
      }
      else {
        local_43c = local_438;
        local_438[0]._flags = (int)&local_438[0]._IO_read_base;
        local_438[0]._IO_read_ptr = pcVar10;
        local_438[0]._IO_read_end = pcVar10;
        local_2c = pcVar10;
        uVar5 = FUN_000e833c();
        iVar4 = DAT_0015e9ec;
        local_43c->_IO_read_ptr = (char *)0x0;
        local_440 = (char *)(uint)DAT_001899b9;
        if (iVar4 != 0) {
          iVar4 = FUN_000dbd74();
          if (iVar4 == 0) {
            if (local_440 == (char *)0x0) {
              FUN_000e88fc(local_43c,0x100,uVar5,&local_450,0,0,0,0);
            }
          }
          else {
            local_444 = (uint)*(byte *)(iVar4 + 0x6d90);
            if (local_444 == 0) {
              local_448 = FUN_000dab68();
              uVar6 = FUN_000dab9c(iVar4);
              uVar9 = local_444;
              *(undefined1 *)(iVar4 + 0x6d90) = 1;
              FUN_000e88fc(local_43c,0x100,uVar5,&local_450,local_444,local_448,uVar6,local_440);
              *(char *)(iVar4 + 0x6d90) = (char)uVar9;
            }
          }
        }
        iVar4 = FUN_000da818(local_43c);
        if (iVar4 != 0) goto LAB_0007e060;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_450,local_43c,iVar8,1,4,0,0);
    }
  }
LAB_0007e060:
  pcVar10 = *__lineptr;
  uVar9 = iVar3 + 1;
  if (CARRY4((uint)pcVar10,uVar9)) {
    local_43c = local_438;
    local_438[0]._flags = (int)&local_438[0]._IO_read_base;
    local_438[0]._IO_read_ptr = (char *)0x0;
    local_438[0]._IO_read_end = (char *)0x0;
    local_2c = (char *)0x0;
    local_44c = FUN_000e833c();
    local_438[0]._IO_read_ptr = (char *)0x0;
    local_448 = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_440 = (char *)FUN_000dbd74();
      if (local_440 == (char *)0x0) {
        if (local_448 == 0) {
          FUN_000e88fc(local_43c,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)(byte)local_440[0x6d90];
        if (local_444 == 0) {
          local_450 = FUN_000dab68();
          pcVar2 = local_440;
          uVar5 = FUN_000dab9c(local_440);
          pcVar2[0x6d90] = '\x01';
          local_440 = pcVar2;
          FUN_000e88fc(local_43c,0x100,local_44c,&local_450,local_444,local_450,uVar5,local_448);
          local_440[0x6d90] = (char)local_444;
        }
      }
    }
    FUN_000d7844(pcVar10,uVar9,local_43c);
  }
  if ((int)uVar9 < 0x21) {
    iVar8 = (int)*(char *)(((uint)pcVar10 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)pcVar10 & 7))) goto LAB_0007e0b2;
    iVar8 = (int)*(char *)(((uint)(pcVar10 + iVar3) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar10 + iVar3) & 7))) goto LAB_0007e0b2;
  }
  else {
    if ((0x40 < (int)uVar9) ||
       ((iVar8 = (int)*(char *)(((uint)pcVar10 >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)pcVar10 & 7))))) goto LAB_0007e0b2;
    iVar8 = (int)*(char *)(((uint)(pcVar10 + (uVar9 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar10 + (uVar9 >> 2)) & 7))) goto LAB_0007e0b2;
    iVar8 = (int)*(char *)(((uint)(pcVar10 + iVar3) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar10 + iVar3) & 7))) goto LAB_0007e0b2;
    iVar8 = (int)*(char *)(((uint)(pcVar10 + (uVar9 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar10 + (uVar9 * 3 >> 2)) & 7))) goto LAB_0007e0b2;
  }
  iVar8 = (int)*(char *)(((uint)(pcVar10 + (uVar9 >> 1)) >> 3) + 0x20000000);
  if (iVar8 == 0) {
    return iVar3;
  }
  if ((int)((uint)(pcVar10 + (uVar9 >> 1)) & 7) < iVar8) {
    return iVar3;
  }
LAB_0007e0b2:
  iVar8 = __asan_region_is_poisoned(pcVar10,uVar9);
  if ((iVar8 != 0) && (local_43c = (FILE *)FUN_000da72c("getline"), local_43c == (FILE *)0x0)) {
    iVar4 = FUN_000da774();
    if (iVar4 == 0) {
      local_43c = local_438;
    }
    else {
      local_438[0]._flags = (int)&local_438[0]._IO_read_base;
      local_2c = (char *)local_43c;
      local_438[0]._IO_read_ptr = (char *)local_43c;
      local_438[0]._IO_read_end = (char *)local_43c;
      local_440 = (char *)local_43c;
      local_43c = local_438;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_438[0]._IO_read_ptr = local_440;
      if (DAT_0015e9ec != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_43c,0x100,uVar5,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar4 + 0x6d90) == '\0') {
          local_440 = (char *)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar4);
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(local_43c,0x100,uVar5,&local_450,0,local_440,uVar6,bVar1);
          *(undefined1 *)(iVar4 + 0x6d90) = 0;
        }
      }
      iVar4 = FUN_000da818(local_43c);
      if (iVar4 != 0) {
        return iVar3;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_450,local_43c,iVar8,1,uVar9,0,0);
  }
  return iVar3;
}
