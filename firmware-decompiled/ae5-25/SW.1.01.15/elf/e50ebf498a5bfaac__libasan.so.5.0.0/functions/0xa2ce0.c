// 功能：实现 xdr_string：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "xdr_string"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：xdr_string
// 地址：0xa2ce0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool_t xdr_string(XDR *__xdrs,char **__cpp,u_int __maxsize)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  bool_t bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  undefined4 local_458;
  int *local_454;
  uint local_450;
  int *local_44c;
  int *local_448;
  int *local_444;
  int *local_440;
  uint local_43c;
  undefined1 *local_438;
  int *local_434;
  int *local_430;
  undefined1 auStack_42c [1024];
  int *local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000a2cfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bVar5 = (*DAT_0015b4b4)();
    return bVar5;
  }
  local_440 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__cpp == (char **)0x0) {
    bVar5 = (*DAT_0015b4b4)(__xdrs,0,__maxsize);
    return bVar5;
  }
  piVar9 = (int *)__xdrs->x_op;
  if (piVar9 == (int *)0x0) {
    if ((char **)0xfffffffb < __cpp) {
      local_438 = auStack_42c;
      local_434 = piVar9;
      local_430 = piVar9;
      local_2c = piVar9;
      local_444 = (int *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = piVar9;
      if (*local_440 != 0) {
        local_43c = FUN_000dbd74();
        if (local_43c == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_444,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (int *)(uint)*(byte *)(local_43c + 0x6d90);
          if (local_448 == (int *)0x0) {
            local_44c = (int *)FUN_000dab68();
            uVar2 = local_43c;
            uVar3 = FUN_000dab9c(local_43c);
            piVar9 = local_448;
            *(undefined1 *)(uVar2 + 0x6d90) = 1;
            local_43c = uVar2;
            FUN_000e88fc(&local_438,0x100,local_444,&local_458,local_448,local_44c,uVar3,bVar1);
            *(char *)(local_43c + 0x6d90) = (char)piVar9;
          }
        }
      }
      FUN_000d7844(__cpp,4,&local_438);
    }
    iVar6 = (int)*(char *)(((uint)__cpp >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)((uint)__cpp & 7) < iVar6)) {
      iVar6 = (int)*(char *)(((int)__cpp + 3U >> 3) + 0x20000000);
      if ((iVar6 != 0) && (iVar6 <= (int)((int)__cpp + 3U & 7))) goto LAB_000a2558;
      iVar6 = (int)*(char *)(((int)__cpp + 2U >> 3) + 0x20000000);
      if ((iVar6 != 0) && (iVar6 <= (int)((int)__cpp + 2U & 7))) goto LAB_000a2558;
    }
    else {
LAB_000a2558:
      local_43c = __asan_region_is_poisoned(__cpp,4);
      if ((local_43c != 0) && (piVar9 = (int *)FUN_000da72c("xdr_string"), piVar9 == (int *)0x0)) {
        iVar6 = FUN_000da774();
        if (iVar6 != 0) {
          local_438 = auStack_42c;
          local_434 = piVar9;
          local_430 = piVar9;
          local_2c = piVar9;
          local_444 = (int *)FUN_000e833c();
          bVar1 = DAT_001899b9;
          piVar4 = local_444;
          local_434 = piVar9;
          if (*local_440 != 0) {
            iVar6 = FUN_000dbd74();
            if (iVar6 == 0) {
              piVar4 = local_444;
              if (bVar1 == 0) {
                FUN_000e88fc(&local_438,0x100,local_444,&local_458,0,0,0,0);
                piVar4 = local_444;
              }
            }
            else {
              piVar4 = (int *)(uint)*(byte *)(iVar6 + 0x6d90);
              if (piVar4 == (int *)0x0) {
                local_44c = local_444;
                local_444 = piVar4;
                local_448 = (int *)FUN_000dab68();
                uVar3 = FUN_000dab9c(iVar6);
                piVar9 = local_444;
                *(undefined1 *)(iVar6 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_44c,&local_458,local_444,local_448,uVar3,bVar1);
                *(char *)(iVar6 + 0x6d90) = (char)piVar9;
                piVar4 = local_444;
              }
            }
          }
          local_444 = piVar4;
          iVar6 = FUN_000da818(&local_438);
          if (iVar6 != 0) goto LAB_000a22e6;
        }
        uVar3 = FUN_000e833c();
        FUN_000d7bcc(uVar3,&local_458,&local_438,local_43c,0,4,0,0);
      }
    }
LAB_000a22e6:
    pcVar10 = *__cpp;
    iVar6 = (*DAT_0015b100)(pcVar10);
    local_43c = iVar6 + 1;
    local_444 = (int *)(pcVar10 + local_43c);
    if (CARRY4((uint)pcVar10,local_43c)) {
      local_438 = auStack_42c;
      local_430 = (int *)0x0;
      local_434 = (int *)0x0;
      local_2c = (int *)0x0;
      local_454 = (int *)FUN_000e833c();
      local_434 = (int *)0x0;
      local_450 = (uint)DAT_001899b9;
      if (*local_440 != 0) {
        local_448 = (int *)FUN_000dbd74();
        if (local_448 == (int *)0x0) {
          if (local_450 == 0) {
            FUN_000e88fc(&local_438,0x100,local_454,&local_458,0,0,0,0);
          }
        }
        else {
          local_44c = (int *)(uint)*(byte *)(local_448 + 0x1b64);
          if (local_44c == (int *)0x0) {
            local_458 = FUN_000dab68();
            piVar4 = local_448;
            uVar3 = FUN_000dab9c(local_448);
            piVar9 = local_44c;
            *(char *)(piVar4 + 0x1b64) = '\x01';
            local_448 = piVar4;
            FUN_000e88fc(&local_438,0x100,local_454,&local_458,local_44c,local_458,uVar3,local_450);
            *(char *)(local_448 + 0x1b64) = (char)piVar9;
          }
        }
      }
      FUN_000d7844(pcVar10,local_43c,&local_438);
    }
    if (local_43c != 0) {
      if (local_43c < 0x21) {
        iVar6 = (int)*(char *)(((uint)pcVar10 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)((uint)pcVar10 & 7) < iVar6)) {
          iVar6 = (int)*(char *)(((uint)((int)local_444 + -1) >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)((uint)((int)local_444 + -1) & 7) < iVar6)) {
LAB_000a233a:
            iVar6 = (int)*(char *)(((uint)(pcVar10 + (local_43c >> 1)) >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)((uint)(pcVar10 + (local_43c >> 1)) & 7) < iVar6))
            goto LAB_000a2350;
          }
        }
      }
      else if ((local_43c < 0x41) &&
              ((iVar6 = (int)*(char *)(((uint)pcVar10 >> 3) + 0x20000000), iVar6 == 0 ||
               ((int)((uint)pcVar10 & 7) < iVar6)))) {
        iVar6 = (int)*(char *)(((uint)(pcVar10 + (local_43c >> 2)) >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)((uint)(pcVar10 + (local_43c >> 2)) & 7) < iVar6)) {
          iVar6 = (int)*(char *)(((uint)((int)local_444 + -1) >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)((uint)((int)local_444 + -1) & 7) < iVar6)) {
            iVar6 = (int)*(char *)(((uint)(pcVar10 + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)((uint)(pcVar10 + (local_43c * 3 >> 2)) & 7) < iVar6))
            goto LAB_000a233a;
          }
        }
      }
      iVar6 = __asan_region_is_poisoned(pcVar10,local_43c);
      if ((iVar6 != 0) && (piVar9 = (int *)FUN_000da72c("xdr_string"), piVar9 == (int *)0x0)) {
        local_444 = piVar9;
        iVar7 = FUN_000da774();
        if (iVar7 != 0) {
          local_438 = auStack_42c;
          local_434 = local_444;
          local_430 = local_444;
          local_2c = local_444;
          local_448 = (int *)FUN_000e833c();
          local_434 = local_444;
          local_444 = (int *)(uint)DAT_001899b9;
          piVar9 = local_448;
          if (*local_440 != 0) {
            local_44c = (int *)FUN_000dbd74();
            if (local_44c == (int *)0x0) {
              piVar9 = local_448;
              if (local_444 == (int *)0x0) {
                FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,0,0,0);
                piVar9 = local_448;
              }
            }
            else {
              piVar9 = (int *)(uint)*(byte *)(local_44c + 0x1b64);
              if (piVar9 == (int *)0x0) {
                local_454 = local_448;
                local_448 = piVar9;
                local_450 = FUN_000dab68();
                piVar9 = local_44c;
                uVar3 = FUN_000dab9c(local_44c);
                *(char *)(piVar9 + 0x1b64) = '\x01';
                local_44c = piVar9;
                FUN_000e88fc(&local_438,0x100,local_454,&local_458,local_448,local_450,uVar3,
                             local_444);
                *(char *)(local_44c + 0x1b64) = (char)local_448;
                piVar9 = local_448;
              }
            }
          }
          local_448 = piVar9;
          iVar7 = FUN_000da818(&local_438);
          if (iVar7 != 0) goto LAB_000a2350;
        }
        uVar3 = FUN_000e833c();
        FUN_000d7bcc(uVar3,&local_458,&local_438,iVar6,0,local_43c,0,0);
      }
    }
  }
LAB_000a2350:
  iVar6 = (*DAT_0015b4b4)(__xdrs,__cpp,__maxsize);
  if (__xdrs->x_op != XDR_DECODE) {
    return iVar6;
  }
  if ((char **)0xfffffffb < __cpp) {
    local_438 = auStack_42c;
    local_430 = (int *)0x0;
    local_434 = (int *)0x0;
    local_2c = (int *)0x0;
    local_444 = (int *)FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = (int *)0x0;
    if (*local_440 != 0) {
      local_43c = FUN_000dbd74();
      if (local_43c == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_444,&local_458,0,0,0,0);
        }
      }
      else {
        local_448 = (int *)(uint)*(byte *)(local_43c + 0x6d90);
        if (local_448 == (int *)0x0) {
          local_44c = (int *)FUN_000dab68();
          uVar2 = local_43c;
          uVar3 = FUN_000dab9c(local_43c);
          piVar9 = local_448;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_43c = uVar2;
          FUN_000e88fc(&local_438,0x100,local_444,&local_458,local_448,local_44c,uVar3,bVar1);
          *(char *)(local_43c + 0x6d90) = (char)piVar9;
        }
      }
    }
    FUN_000d7844(__cpp,4,&local_438);
  }
  iVar7 = (int)*(char *)(((uint)__cpp >> 3) + 0x20000000);
  if ((iVar7 == 0) || ((int)((uint)__cpp & 7) < iVar7)) {
    iVar7 = (int)*(char *)(((int)__cpp + 3U >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((int)__cpp + 3U & 7))) goto LAB_000a25ba;
    iVar7 = (int)*(char *)(((int)__cpp + 2U >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((int)__cpp + 2U & 7))) goto LAB_000a25ba;
  }
  else {
LAB_000a25ba:
    local_43c = __asan_region_is_poisoned(__cpp,4);
    if ((local_43c != 0) && (piVar9 = (int *)FUN_000da72c("xdr_string"), piVar9 == (int *)0x0)) {
      iVar7 = FUN_000da774();
      if (iVar7 != 0) {
        local_438 = auStack_42c;
        local_434 = piVar9;
        local_430 = piVar9;
        local_2c = piVar9;
        local_444 = (int *)FUN_000e833c();
        bVar1 = DAT_001899b9;
        local_434 = piVar9;
        if (*local_440 != 0) {
          iVar7 = FUN_000dbd74();
          if (iVar7 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(&local_438,0x100,local_444,&local_458,0,0,0,0);
            }
          }
          else if (*(char *)(iVar7 + 0x6d90) == '\0') {
            local_448 = local_444;
            local_444 = (int *)FUN_000dab68();
            uVar3 = FUN_000dab9c(iVar7);
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,local_444,uVar3,bVar1);
            *(undefined1 *)(iVar7 + 0x6d90) = 0;
          }
        }
        iVar7 = FUN_000da818(&local_438);
        if (iVar7 != 0) goto LAB_000a23b4;
      }
      uVar3 = FUN_000e833c();
      FUN_000d7bcc(uVar3,&local_458,&local_438,local_43c,1,4,0,0);
    }
  }
LAB_000a23b4:
  if (iVar6 == 0) {
    return 0;
  }
  pcVar10 = *__cpp;
  if (pcVar10 == (char *)0x0) {
    return iVar6;
  }
  iVar7 = (*DAT_0015b100)(pcVar10);
  local_43c = iVar7 + 1;
  if (CARRY4((uint)pcVar10,local_43c)) {
    local_438 = auStack_42c;
    local_430 = (int *)0x0;
    local_434 = (int *)0x0;
    local_2c = (int *)0x0;
    local_448 = (int *)FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = (int *)0x0;
    if (*local_440 != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,0,0,0);
        }
      }
      else {
        local_444 = (int *)(uint)*(byte *)(iVar8 + 0x6d90);
        if (local_444 == (int *)0x0) {
          local_44c = (int *)FUN_000dab68();
          uVar3 = FUN_000dab9c(iVar8);
          piVar9 = local_444;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,&local_458,local_444,local_44c,uVar3,bVar1);
          *(char *)(iVar8 + 0x6d90) = (char)piVar9;
        }
      }
    }
    FUN_000d7844(pcVar10,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return iVar6;
  }
  if (local_43c < 0x21) {
    iVar8 = (int)*(char *)(((uint)pcVar10 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)pcVar10 & 7))) goto LAB_000a2426;
    iVar8 = (int)*(char *)(((uint)(pcVar10 + iVar7) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar10 + iVar7) & 7))) goto LAB_000a2426;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar8 = (int)*(char *)(((uint)pcVar10 >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)pcVar10 & 7))))) goto LAB_000a2426;
    iVar8 = (int)*(char *)(((uint)(pcVar10 + (local_43c >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar10 + (local_43c >> 2)) & 7))) goto LAB_000a2426;
    iVar8 = (int)*(char *)(((uint)(pcVar10 + iVar7) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar10 + iVar7) & 7))) goto LAB_000a2426;
    iVar7 = (int)*(char *)(((uint)(pcVar10 + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(pcVar10 + (local_43c * 3 >> 2)) & 7)))
    goto LAB_000a2426;
  }
  iVar7 = (int)*(char *)(((uint)(pcVar10 + (local_43c >> 1)) >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return iVar6;
  }
  if ((int)((uint)(pcVar10 + (local_43c >> 1)) & 7) < iVar7) {
    return iVar6;
  }
LAB_000a2426:
  iVar7 = __asan_region_is_poisoned(pcVar10,local_43c);
  if ((iVar7 != 0) && (piVar9 = (int *)FUN_000da72c("xdr_string"), piVar9 == (int *)0x0)) {
    iVar8 = FUN_000da774();
    if (iVar8 != 0) {
      local_438 = auStack_42c;
      local_434 = piVar9;
      local_430 = piVar9;
      local_2c = piVar9;
      piVar4 = (int *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      iVar8 = *local_440;
      local_440 = piVar4;
      local_434 = piVar9;
      if (iVar8 != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_440,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar8 + 0x6d90) == '\0') {
          local_444 = local_440;
          local_440 = (int *)FUN_000dab68();
          uVar3 = FUN_000dab9c(iVar8);
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_458,0,local_440,uVar3,bVar1);
          *(undefined1 *)(iVar8 + 0x6d90) = 0;
        }
      }
      iVar8 = FUN_000da818(&local_438);
      if (iVar8 != 0) {
        return iVar6;
      }
    }
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,&local_458,&local_438,iVar7,1,local_43c,0,0);
  }
  return iVar6;
}
