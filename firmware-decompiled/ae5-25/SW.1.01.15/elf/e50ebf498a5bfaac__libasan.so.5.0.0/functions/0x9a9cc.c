// 功能：实现 iconv：处理相关业务逻辑；调用 FUN_000d9ddc、__asan_region_is_poisoned、FUN_000da72c、FUN_000da774、FUN_000e833c，使用字符串 "iconv"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：iconv
// 地址：0x9a9cc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t iconv(iconv_t __cd,char **__inbuf,size_t *__inbytesleft,char **__outbuf,
            size_t *__outbytesleft)

{
  byte bVar1;
  iconv_t pvVar2;
  char **ppcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  size_t sVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 local_460;
  undefined4 local_45c;
  uint local_458;
  uint local_454;
  int local_450;
  char *local_44c;
  char *local_448;
  int *local_444;
  iconv_t local_440;
  char **local_43c;
  undefined1 *local_438;
  char *local_434;
  char *local_430;
  undefined1 auStack_42c [1024];
  char *local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0009a9e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar7 = (*DAT_0015b478)();
    return sVar7;
  }
  local_444 = &DAT_0015e9ec;
  local_440 = __cd;
  local_43c = __outbuf;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__inbytesleft != (size_t *)0x0) {
    if (__inbytesleft < (size_t *)0xfffffffc) {
      iVar8 = (int)*(char *)(((uint)__inbytesleft >> 3) + 0x20000000);
      if (iVar8 == 0) goto LAB_00099f98;
LAB_0009a13c:
      if ((int)((uint)__inbytesleft & 7) < iVar8) goto LAB_00099f98;
LAB_0009a146:
      iVar8 = __asan_region_is_poisoned(__inbytesleft,4);
      if ((iVar8 != 0) && (pcVar9 = (char *)FUN_000da72c("iconv"), pcVar9 == (char *)0x0)) {
        local_448 = pcVar9;
        iVar4 = FUN_000da774();
        if (iVar4 != 0) {
          local_438 = auStack_42c;
          local_434 = local_448;
          local_430 = local_448;
          local_2c = local_448;
          local_44c = (char *)FUN_000e833c();
          local_434 = local_448;
          local_448 = (char *)(uint)DAT_001899b9;
          if (*local_444 != 0) {
            local_450 = FUN_000dbd74();
            if (local_450 == 0) {
              if (local_448 == (char *)0x0) {
                FUN_000e88fc(&local_438,0x100,local_44c,&local_460,0,0,0,0);
              }
            }
            else {
              local_454 = (uint)*(byte *)(local_450 + 0x6d90);
              if (local_454 == 0) {
                local_458 = FUN_000dab68();
                iVar4 = local_450;
                uVar5 = FUN_000dab9c(local_450);
                *(undefined1 *)(iVar4 + 0x6d90) = 1;
                local_450 = iVar4;
                FUN_000e88fc(&local_438,0x100,local_44c,&local_460,local_454,local_458,uVar5,
                             local_448);
                *(char *)(local_450 + 0x6d90) = (char)local_454;
              }
            }
          }
          iVar4 = FUN_000da818(&local_438);
          if (iVar4 != 0) goto LAB_00099fbc;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_460,&local_438,iVar8,0,4,0,0);
      }
    }
    else {
      local_438 = auStack_42c;
      local_430 = (char *)0x0;
      local_434 = (char *)0x0;
      local_2c = (char *)0x0;
      local_448 = (char *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = (char *)0x0;
      if (*local_444 != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_448,&local_460,0,0,0,0);
          }
        }
        else {
          local_44c = (char *)(uint)*(byte *)(iVar8 + 0x6d90);
          if (local_44c == (char *)0x0) {
            local_450 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar8);
            pcVar9 = local_44c;
            *(undefined1 *)(iVar8 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_448,&local_460,local_44c,local_450,uVar5,bVar1);
            *(char *)(iVar8 + 0x6d90) = (char)pcVar9;
          }
        }
      }
      FUN_000d7844(__inbytesleft,4,&local_438);
      iVar8 = (int)*(char *)(((uint)__inbytesleft >> 3) + 0x20000000);
      if (iVar8 != 0) goto LAB_0009a13c;
LAB_00099f98:
      iVar8 = (int)*(char *)(((int)__inbytesleft + 3U >> 3) + 0x20000000);
      if ((iVar8 != 0) && (iVar8 <= (int)((int)__inbytesleft + 3U & 7))) goto LAB_0009a146;
      iVar8 = (int)*(char *)(((int)__inbytesleft + 2U >> 3) + 0x20000000);
      if ((iVar8 != 0) && (iVar8 <= (int)((int)__inbytesleft + 2U & 7))) goto LAB_0009a146;
    }
LAB_00099fbc:
    if (__inbuf != (char **)0x0) {
      local_448 = *__inbuf;
      uVar10 = *__inbytesleft;
      local_44c = local_448 + uVar10;
      if (CARRY4((uint)local_448,uVar10)) {
        local_438 = auStack_42c;
        local_430 = (char *)0x0;
        local_434 = (char *)0x0;
        local_2c = (char *)0x0;
        local_45c = FUN_000e833c();
        local_434 = (char *)0x0;
        local_458 = (uint)DAT_001899b9;
        if (*local_444 != 0) {
          local_450 = FUN_000dbd74();
          if (local_450 == 0) {
            if (local_458 == 0) {
              FUN_000e88fc(&local_438,0x100,local_45c,&local_460,0,0,0,0);
            }
          }
          else {
            local_454 = (uint)*(byte *)(local_450 + 0x6d90);
            if (local_454 == 0) {
              local_460 = FUN_000dab68();
              iVar8 = local_450;
              uVar5 = FUN_000dab9c(local_450);
              *(undefined1 *)(iVar8 + 0x6d90) = 1;
              local_450 = iVar8;
              FUN_000e88fc(&local_438,0x100,local_45c,&local_460,local_454,local_460,uVar5,local_458
                          );
              *(char *)(local_450 + 0x6d90) = (char)local_454;
            }
          }
        }
        FUN_000d7844(local_448,uVar10,&local_438);
      }
      if (uVar10 != 0) {
        if (uVar10 < 0x21) {
          iVar8 = (int)*(char *)(((uint)local_448 >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)((uint)local_448 & 7) < iVar8)) {
            iVar8 = (int)*(char *)(((uint)(local_44c + -1) >> 3) + 0x20000000);
            if ((iVar8 == 0) || ((int)((uint)(local_44c + -1) & 7) < iVar8)) {
LAB_0009a00a:
              iVar8 = (int)*(char *)(((uint)(local_448 + (uVar10 >> 1)) >> 3) + 0x20000000);
              if ((iVar8 == 0) || ((int)((uint)(local_448 + (uVar10 >> 1)) & 7) < iVar8))
              goto LAB_0009a026;
            }
          }
        }
        else if ((uVar10 < 0x41) &&
                ((iVar8 = (int)*(char *)(((uint)local_448 >> 3) + 0x20000000), iVar8 == 0 ||
                 ((int)((uint)local_448 & 7) < iVar8)))) {
          iVar8 = (int)*(char *)(((uint)(local_448 + (uVar10 >> 2)) >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)((uint)(local_448 + (uVar10 >> 2)) & 7) < iVar8)) {
            iVar8 = (int)*(char *)(((uint)(local_44c + -1) >> 3) + 0x20000000);
            if ((iVar8 == 0) || ((int)((uint)(local_44c + -1) & 7) < iVar8)) {
              iVar8 = (int)*(char *)(((uint)(local_448 + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
              if ((iVar8 == 0) || ((int)((uint)(local_448 + (uVar10 * 3 >> 2)) & 7) < iVar8))
              goto LAB_0009a00a;
            }
          }
        }
        local_448 = (char *)__asan_region_is_poisoned(local_448,uVar10);
        if ((local_448 != (char *)0x0) &&
           (pcVar9 = (char *)FUN_000da72c("iconv"), pcVar9 == (char *)0x0)) {
          local_44c = pcVar9;
          iVar8 = FUN_000da774();
          if (iVar8 != 0) {
            local_438 = auStack_42c;
            local_434 = local_44c;
            local_430 = local_44c;
            local_2c = local_44c;
            local_450 = FUN_000e833c();
            local_434 = local_44c;
            local_454 = (uint)DAT_001899b9;
            if (*local_444 != 0) {
              local_44c = (char *)FUN_000dbd74();
              if (local_44c == (char *)0x0) {
                if (local_454 == 0) {
                  FUN_000e88fc(&local_438,0x100,local_450,&local_460,0,0,0,0);
                }
              }
              else {
                local_458 = (uint)(byte)local_44c[0x6d90];
                if (local_458 == 0) {
                  local_45c = FUN_000dab68();
                  pcVar9 = local_44c;
                  uVar5 = FUN_000dab9c(local_44c);
                  pcVar9[0x6d90] = '\x01';
                  local_44c = pcVar9;
                  FUN_000e88fc(&local_438,0x100,local_450,&local_460,local_458,local_45c,uVar5,
                               local_454);
                  local_44c[0x6d90] = (char)local_458;
                }
              }
            }
            iVar8 = FUN_000da818(&local_438);
            if (iVar8 != 0) goto LAB_0009a026;
          }
          uVar5 = FUN_000e833c();
          FUN_000d7bcc(uVar5,&local_460,&local_438,local_448,0,uVar10,0,0);
        }
      }
    }
  }
LAB_0009a026:
  if (__outbytesleft != (size_t *)0x0) {
    if (__outbytesleft < (size_t *)0xfffffffc) {
      iVar8 = (int)*(char *)(((uint)__outbytesleft >> 3) + 0x20000000);
      if (iVar8 == 0) goto LAB_0009a03c;
LAB_0009a0e6:
      if ((int)((uint)__outbytesleft & 7) < iVar8) goto LAB_0009a03c;
    }
    else {
      local_438 = auStack_42c;
      local_430 = (char *)0x0;
      local_434 = (char *)0x0;
      local_2c = (char *)0x0;
      local_448 = (char *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = (char *)0x0;
      if (*local_444 != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_448,&local_460,0,0,0,0);
          }
        }
        else {
          local_44c = (char *)(uint)*(byte *)(iVar8 + 0x6d90);
          if (local_44c == (char *)0x0) {
            local_450 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar8);
            pcVar9 = local_44c;
            *(undefined1 *)(iVar8 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_448,&local_460,local_44c,local_450,uVar5,bVar1);
            *(char *)(iVar8 + 0x6d90) = (char)pcVar9;
          }
        }
      }
      FUN_000d7844(__outbytesleft,4,&local_438);
      iVar8 = (int)*(char *)(((uint)__outbytesleft >> 3) + 0x20000000);
      if (iVar8 != 0) goto LAB_0009a0e6;
LAB_0009a03c:
      iVar8 = (int)*(char *)(((int)__outbytesleft + 3U >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((int)__outbytesleft + 3U & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((int)__outbytesleft + 2U >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((int)__outbytesleft + 2U & 7) < iVar8)) goto LAB_0009a060;
      }
    }
    iVar8 = __asan_region_is_poisoned(__outbytesleft,4);
    if ((iVar8 != 0) && (pcVar9 = (char *)FUN_000da72c("iconv"), pcVar9 == (char *)0x0)) {
      local_448 = pcVar9;
      iVar4 = FUN_000da774();
      if (iVar4 != 0) {
        local_438 = auStack_42c;
        local_434 = local_448;
        local_430 = local_448;
        local_2c = local_448;
        local_44c = (char *)FUN_000e833c();
        local_434 = local_448;
        local_448 = (char *)(uint)DAT_001899b9;
        if (*local_444 != 0) {
          local_450 = FUN_000dbd74();
          if (local_450 == 0) {
            if (local_448 == (char *)0x0) {
              FUN_000e88fc(&local_438,0x100,local_44c,&local_460,0,0,0,0);
            }
          }
          else {
            local_454 = (uint)*(byte *)(local_450 + 0x6d90);
            if (local_454 == 0) {
              local_458 = FUN_000dab68();
              iVar4 = local_450;
              uVar5 = FUN_000dab9c(local_450);
              *(undefined1 *)(iVar4 + 0x6d90) = 1;
              local_450 = iVar4;
              FUN_000e88fc(&local_438,0x100,local_44c,&local_460,local_454,local_458,uVar5,local_448
                          );
              *(char *)(local_450 + 0x6d90) = (char)local_454;
            }
          }
        }
        iVar4 = FUN_000da818(&local_438);
        if (iVar4 != 0) goto LAB_0009a060;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_460,&local_438,iVar8,0,4,0,0);
    }
  }
LAB_0009a060:
  ppcVar3 = local_43c;
  if (local_43c == (char **)0x0) {
    sVar7 = (*DAT_0015b478)(local_440,__inbuf,__inbytesleft,0,__outbytesleft);
    return sVar7;
  }
  pcVar9 = *local_43c;
  sVar7 = (*DAT_0015b478)(local_440,__inbuf,__inbytesleft,local_43c,__outbytesleft);
  if (*ppcVar3 <= pcVar9) {
    return sVar7;
  }
  uVar10 = (int)*ppcVar3 - (int)pcVar9;
  local_43c = (char **)uVar10;
  if (CARRY4(uVar10,(uint)pcVar9)) {
    local_438 = auStack_42c;
    local_430 = (char *)0x0;
    local_434 = (char *)0x0;
    local_2c = (char *)0x0;
    local_448 = (char *)FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = (char *)0x0;
    if (*local_444 != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_460,0,0,0,0);
        }
      }
      else {
        local_440 = (iconv_t)(uint)*(byte *)(iVar8 + 0x6d90);
        if (local_440 == (iconv_t)0x0) {
          local_44c = (char *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          pvVar2 = local_440;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,&local_460,local_440,local_44c,uVar5,bVar1);
          *(char *)(iVar8 + 0x6d90) = (char)pvVar2;
        }
      }
    }
    FUN_000d7844(pcVar9,local_43c,&local_438);
  }
  if (local_43c == (char **)0x0) {
    return sVar7;
  }
  if (local_43c < 0x21) {
    iVar8 = (int)*(char *)(((uint)pcVar9 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)pcVar9 & 7))) goto LAB_0009a3de;
    iVar8 = (int)*(char *)(((uint)(pcVar9 + (uVar10 - 1)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar9 + (uVar10 - 1)) & 7))) goto LAB_0009a3de;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar8 = (int)*(char *)(((uint)pcVar9 >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)pcVar9 & 7))))) goto LAB_0009a3de;
    iVar8 = (int)*(char *)(((uint)(pcVar9 + ((uint)local_43c >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar9 + ((uint)local_43c >> 2)) & 7)))
    goto LAB_0009a3de;
    iVar8 = (int)*(char *)(((uint)(pcVar9 + (uVar10 - 1)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar9 + (uVar10 - 1)) & 7))) goto LAB_0009a3de;
    iVar8 = (int)*(char *)(((uint)(pcVar9 + ((uint)((int)local_43c * 3) >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar9 + ((uint)((int)local_43c * 3) >> 2)) & 7)))
    goto LAB_0009a3de;
  }
  iVar8 = (int)*(char *)(((uint)(pcVar9 + ((uint)local_43c >> 1)) >> 3) + 0x20000000);
  if (iVar8 == 0) {
    return sVar7;
  }
  if ((int)((uint)(pcVar9 + ((uint)local_43c >> 1)) & 7) < iVar8) {
    return sVar7;
  }
LAB_0009a3de:
  iVar8 = __asan_region_is_poisoned(pcVar9,local_43c);
  if ((iVar8 != 0) && (pcVar9 = (char *)FUN_000da72c("iconv"), pcVar9 == (char *)0x0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = pcVar9;
      local_430 = pcVar9;
      local_2c = pcVar9;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = pcVar9;
      if (*local_444 != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_460,0,0,0,0);
          }
        }
        else if (*(char *)(iVar4 + 0x6d90) == '\0') {
          local_440 = (iconv_t)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar4);
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_460,0,local_440,uVar6,bVar1);
          *(undefined1 *)(iVar4 + 0x6d90) = 0;
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) {
        return sVar7;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_460,&local_438,iVar8,1,local_43c,0,0);
  }
  return sVar7;
}
