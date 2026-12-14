// 功能：实现 getsockopt：处理相关业务逻辑；调用 FUN_000d9ddc、__asan_region_is_poisoned、FUN_000da72c、FUN_000da774、FUN_000e833c，使用字符串 "getsockopt"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getsockopt
// 地址：0x93820
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_458;
  uint local_454;
  uint local_450;
  undefined4 local_44c;
  uint local_448;
  int *local_444;
  int *local_440;
  uint local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0009383a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015b444)();
    return iVar6;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = __fd;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__optlen == (socklen_t *)0x0) {
    iVar6 = (*DAT_0015b444)(local_43c,__level,__optname,__optval,0);
    return iVar6;
  }
  if (__optlen < (socklen_t *)0xfffffffc) {
    iVar6 = (int)*(char *)(((uint)__optlen >> 3) + 0x20000000);
    if (iVar6 == 0) goto LAB_00093328;
LAB_000933c6:
    if ((int)((uint)__optlen & 7) < iVar6) goto LAB_00093328;
LAB_000933ce:
    local_444 = (int *)__asan_region_is_poisoned(__optlen,4);
    if ((local_444 != (int *)0x0) && (uVar2 = FUN_000da72c("getsockopt"), uVar2 == 0)) {
      local_448 = uVar2;
      iVar6 = FUN_000da774();
      if (iVar6 != 0) {
        local_438 = auStack_42c;
        local_434 = local_448;
        local_430 = local_448;
        local_2c = local_448;
        local_44c = FUN_000e833c();
        local_434 = local_448;
        local_448 = (uint)DAT_001899b9;
        if (*local_440 != 0) {
          local_450 = FUN_000dbd74();
          if (local_450 == 0) {
            if (local_448 == 0) {
              FUN_000e88fc(&local_438,0x100,local_44c,&local_458,0,0,0,0);
            }
          }
          else {
            local_454 = (uint)*(byte *)(local_450 + 0x6d90);
            if (local_454 == 0) {
              local_458 = FUN_000dab68();
              uVar2 = local_450;
              uVar4 = FUN_000dab9c(local_450);
              *(undefined1 *)(uVar2 + 0x6d90) = 1;
              local_450 = uVar2;
              FUN_000e88fc(&local_438,0x100,local_44c,&local_458,local_454,local_458,uVar4,local_448
                          );
              *(char *)(local_450 + 0x6d90) = (char)local_454;
            }
          }
        }
        iVar6 = FUN_000da818(&local_438);
        if (iVar6 != 0) goto LAB_0009334c;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_458,&local_438,local_444,0,4,0,0);
    }
  }
  else {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    local_448 = (uint)DAT_001899b9;
    if (*local_440 != 0) {
      local_444 = (int *)FUN_000dbd74();
      if (local_444 == (int *)0x0) {
        if (local_448 == 0) {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_458,0,0,0,0);
        }
      }
      else {
        local_450 = (uint)*(byte *)(local_444 + 0x1b64);
        if (local_450 == 0) {
          local_454 = FUN_000dab68();
          piVar5 = local_444;
          uVar4 = FUN_000dab9c(local_444);
          uVar2 = local_450;
          *(undefined1 *)(piVar5 + 0x1b64) = 1;
          local_444 = piVar5;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_458,local_450,local_454,uVar4,local_448);
          *(char *)(local_444 + 0x1b64) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__optlen,4,&local_438);
    iVar6 = (int)*(char *)(((uint)__optlen >> 3) + 0x20000000);
    if (iVar6 != 0) goto LAB_000933c6;
LAB_00093328:
    iVar6 = (int)*(char *)(((int)__optlen + 3U >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((int)__optlen + 3U & 7))) goto LAB_000933ce;
    iVar6 = (int)*(char *)(((int)__optlen + 2U >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((int)__optlen + 2U & 7))) goto LAB_000933ce;
  }
LAB_0009334c:
  uVar2 = (*DAT_0015b444)(local_43c,__level,__optname,__optval,__optlen);
  if (uVar2 != 0) {
    return uVar2;
  }
  if (__optval == (void *)0x0) {
    return 0;
  }
  uVar7 = *__optlen;
  local_43c = uVar7;
  if (CARRY4((uint)__optval,uVar7)) {
    local_438 = auStack_42c;
    local_434 = uVar2;
    local_430 = uVar2;
    local_2c = uVar2;
    local_444 = (int *)FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = uVar2;
    if (*local_440 != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_444,&local_458,0,0,0,0);
        }
      }
      else if (*(char *)(iVar6 + 0x6d90) == '\0') {
        local_448 = FUN_000dab68();
        uVar4 = FUN_000dab9c(iVar6);
        *(undefined1 *)(iVar6 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_444,&local_458,0,local_448,uVar4,bVar1);
        *(undefined1 *)(iVar6 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(__optval,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return 0;
  }
  if (local_43c < 0x21) {
    iVar6 = (int)*(char *)(((uint)__optval >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)__optval & 7))) goto LAB_0009353e;
    uVar2 = (int)__optval + (uVar7 - 1);
    iVar6 = (int)*(char *)((uVar2 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar2 & 7))) goto LAB_0009353e;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar6 = (int)*(char *)(((uint)__optval >> 3) + 0x20000000), iVar6 != 0 &&
        (iVar6 <= (int)((uint)__optval & 7))))) goto LAB_0009353e;
    uVar2 = (int)__optval + (local_43c >> 2);
    iVar6 = (int)*(char *)((uVar2 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar2 & 7))) goto LAB_0009353e;
    uVar2 = (int)__optval + (uVar7 - 1);
    iVar6 = (int)*(char *)((uVar2 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar2 & 7))) goto LAB_0009353e;
    uVar2 = (int)__optval + (local_43c * 3 >> 2);
    iVar6 = (int)*(char *)((uVar2 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar2 & 7))) goto LAB_0009353e;
  }
  uVar2 = (int)__optval + (local_43c >> 1);
  iVar6 = (int)*(char *)((uVar2 >> 3) + 0x20000000);
  if (iVar6 == 0) {
    return 0;
  }
  if ((int)(uVar2 & 7) < iVar6) {
    return 0;
  }
LAB_0009353e:
  iVar6 = __asan_region_is_poisoned(__optval,local_43c);
  if ((iVar6 != 0) && (uVar2 = FUN_000da72c("getsockopt"), uVar2 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar2;
      local_430 = uVar2;
      local_2c = uVar2;
      piVar5 = (int *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      iVar3 = *local_440;
      local_440 = piVar5;
      local_434 = uVar2;
      if (iVar3 != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_440,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_444 = local_440;
          local_440 = (int *)FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_458,0,local_440,uVar4,bVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return 0;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_458,&local_438,iVar6,1,local_43c,0,0);
  }
  return 0;
}
