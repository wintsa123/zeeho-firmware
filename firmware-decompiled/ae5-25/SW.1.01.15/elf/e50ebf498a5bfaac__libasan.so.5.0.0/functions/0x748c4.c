// 功能：实现 timerfd_settime：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "timerfd_settime"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：timerfd_settime
// 地址：0x748c4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int timerfd_settime(int __ufd,int __flags,itimerspec *__utmr,itimerspec *__otmr)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  itimerspec *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_460 [4];
  undefined4 local_45c;
  uint local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  undefined1 **local_448;
  int *local_444;
  uint *local_440;
  itimerspec *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000748de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar8 = (*DAT_0015b320)();
    return iVar8;
  }
  local_444 = &DAT_0015e9ec;
  local_43c = __otmr;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  uVar10 = DAT_0013214c;
  local_440 = &DAT_0013214c;
  if (CARRY4((uint)__utmr,DAT_0013214c)) {
    local_448 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_458 = FUN_000e833c();
    local_434 = 0;
    local_454 = (uint)DAT_001899b9;
    if (*local_444 != 0) {
      local_44c = FUN_000dbd74();
      if (local_44c == 0) {
        if (local_454 == 0) {
          FUN_000e88fc(local_448,0x100,local_458,auStack_460,0,0,0,0);
        }
      }
      else {
        local_450 = (uint)*(byte *)(local_44c + 0x6d90);
        if (local_450 == 0) {
          local_45c = FUN_000dab68();
          uVar2 = local_44c;
          uVar6 = FUN_000dab9c(local_44c);
          uVar11 = local_450;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_44c = uVar2;
          FUN_000e88fc(local_448,0x100,local_458,auStack_460,local_450,local_45c,uVar6,local_454);
          *(char *)(local_44c + 0x6d90) = (char)uVar11;
        }
      }
    }
    FUN_000d7844(__utmr,uVar10,local_448);
  }
  if (uVar10 != 0) {
    if (uVar10 < 0x21) {
      iVar8 = (int)*(char *)(((uint)__utmr >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)__utmr & 7) < iVar8)) {
        uVar11 = (int)__utmr + (uVar10 - 1);
        iVar8 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar11 & 7) < iVar8)) {
LAB_0007436a:
          uVar11 = (int)&(__utmr->it_interval).tv_sec + (uVar10 >> 1);
          iVar8 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)(uVar11 & 7) < iVar8)) goto LAB_0007437e;
        }
      }
    }
    else if ((uVar10 < 0x41) &&
            ((iVar8 = (int)*(char *)(((uint)__utmr >> 3) + 0x20000000), iVar8 == 0 ||
             ((int)((uint)__utmr & 7) < iVar8)))) {
      uVar11 = (int)&(__utmr->it_interval).tv_sec + (uVar10 >> 2);
      iVar8 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)(uVar11 & 7) < iVar8)) {
        uVar11 = (int)__utmr + (uVar10 - 1);
        iVar8 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar11 & 7) < iVar8)) {
          uVar11 = (int)&(__utmr->it_interval).tv_sec + (uVar10 * 3 >> 2);
          iVar8 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)(uVar11 & 7) < iVar8)) goto LAB_0007436a;
        }
      }
    }
    iVar8 = __asan_region_is_poisoned(__utmr,uVar10);
    if ((iVar8 != 0) && (iVar9 = FUN_000da72c("timerfd_settime"), iVar9 == 0)) {
      local_448 = (undefined1 **)iVar9;
      iVar9 = FUN_000da774();
      if (iVar9 == 0) {
        local_448 = &local_438;
      }
      else {
        local_438 = auStack_42c;
        local_2c = (int)local_448;
        local_434 = (int)local_448;
        local_430 = (int)local_448;
        local_44c = (uint)local_448;
        local_448 = &local_438;
        local_454 = FUN_000e833c();
        local_434 = local_44c;
        local_44c = (uint)DAT_001899b9;
        if (*local_444 != 0) {
          local_450 = FUN_000dbd74();
          if (local_450 == 0) {
            if (local_44c == 0) {
              FUN_000e88fc(local_448,0x100,local_454,auStack_460,0,0,0,0);
            }
          }
          else {
            local_458 = (uint)*(byte *)(local_450 + 0x6d90);
            if (local_458 == 0) {
              local_45c = FUN_000dab68();
              uVar11 = local_450;
              uVar6 = FUN_000dab9c(local_450);
              *(undefined1 *)(uVar11 + 0x6d90) = 1;
              local_450 = uVar11;
              FUN_000e88fc(local_448,0x100,local_454,auStack_460,local_458,local_45c,uVar6,local_44c
                          );
              *(char *)(local_450 + 0x6d90) = (char)local_458;
            }
          }
        }
        iVar9 = FUN_000da818(local_448);
        if (iVar9 != 0) goto LAB_0007437e;
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,auStack_460,local_448,iVar8,0,uVar10,0,0);
    }
  }
LAB_0007437e:
  piVar4 = local_43c;
  iVar8 = (*DAT_0015b320)(__ufd,__flags,__utmr,local_43c);
  if (iVar8 == -1 || piVar4 == (itimerspec *)0x0) {
    return iVar8;
  }
  uVar10 = *local_440;
  if (CARRY4((uint)piVar4,uVar10)) {
    local_448 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_444 != 0) {
      iVar9 = FUN_000dbd74();
      if (iVar9 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(local_448,0x100,local_44c,auStack_460,0,0,0,0);
        }
      }
      else {
        local_440 = (uint *)(uint)*(byte *)(iVar9 + 0x6d90);
        if (local_440 == (uint *)0x0) {
          local_450 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar9);
          puVar3 = local_440;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(local_448,0x100,local_44c,auStack_460,local_440,local_450,uVar6,bVar1);
          *(char *)(iVar9 + 0x6d90) = (char)puVar3;
        }
      }
    }
    FUN_000d7844(local_43c,uVar10,local_448);
  }
  if (uVar10 == 0) {
    return iVar8;
  }
  if (uVar10 < 0x21) {
    iVar9 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)local_43c & 7))) goto LAB_000743f6;
    uVar11 = (int)piVar4 + (uVar10 - 1);
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar11 & 7))) goto LAB_000743f6;
  }
  else {
    if ((0x40 < uVar10) ||
       ((iVar9 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)local_43c & 7))))) goto LAB_000743f6;
    uVar11 = (int)&(local_43c->it_interval).tv_sec + (uVar10 >> 2);
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar11 & 7))) goto LAB_000743f6;
    uVar11 = (int)piVar4 + (uVar10 - 1);
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar11 & 7))) goto LAB_000743f6;
    uVar11 = (int)&(local_43c->it_interval).tv_sec + (uVar10 * 3 >> 2);
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar11 & 7))) goto LAB_000743f6;
  }
  uVar11 = (int)&(local_43c->it_interval).tv_sec + (uVar10 >> 1);
  iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
  if (iVar9 == 0) {
    return iVar8;
  }
  if ((int)(uVar11 & 7) < iVar9) {
    return iVar8;
  }
LAB_000743f6:
  local_43c = (itimerspec *)__asan_region_is_poisoned(local_43c,uVar10);
  if ((local_43c != (itimerspec *)0x0) && (iVar9 = FUN_000da72c("timerfd_settime"), iVar9 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 == 0) {
      local_448 = &local_438;
    }
    else {
      local_448 = &local_438;
      local_438 = auStack_42c;
      local_434 = iVar9;
      local_430 = iVar9;
      local_2c = iVar9;
      uVar6 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar9;
      if (*local_444 != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_448,0x100,uVar6,auStack_460,0,0,0,0);
          }
        }
        else if (*(char *)(iVar9 + 0x6d90) == '\0') {
          local_440 = (uint *)FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar9);
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(local_448,0x100,uVar6,auStack_460,0,local_440,uVar7,bVar1);
          *(undefined1 *)(iVar9 + 0x6d90) = 0;
        }
      }
      iVar9 = FUN_000da818(local_448);
      if (iVar9 != 0) {
        return iVar8;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_460,local_448,local_43c,1,uVar10,0,0);
  }
  return iVar8;
}
