// 功能：实现 recvmmsg：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "recvmmsg"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：recvmmsg
// 地址：0x9c084
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int recvmmsg(int __fd,mmsghdr *__vmessages,uint __vlen,int __flags,timespec *__tmo)

{
  char cVar1;
  uint uVar2;
  undefined **ppuVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined1 auStack_468 [4];
  uint local_464;
  undefined4 local_460;
  uint local_45c;
  uint local_458;
  undefined **local_454;
  undefined1 **local_450;
  int local_44c;
  int *local_448;
  int local_444;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_43c = "recvmmsg";
  local_444 = __fd;
  if (DAT_0015ea00 != '\0') {
    iVar4 = (*DAT_0015b484)();
    return iVar4;
  }
  local_448 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  uVar2 = DAT_00132154;
  if (__tmo == (timespec *)0x0) goto LAB_0009c14c;
  local_44c = (int)&__tmo->tv_sec + DAT_00132154;
  if (CARRY4((uint)__tmo,DAT_00132154)) {
    local_450 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_460 = FUN_000e833c();
    local_434 = 0;
    local_45c = (uint)DAT_001899b9;
    if (*local_448 != 0) {
      local_454 = (undefined **)FUN_000dbd74();
      if (local_454 == (undefined **)0x0) {
        if (local_45c == 0) {
          FUN_000e88fc(local_450,0x100,local_460,auStack_468,0,0,0,0);
        }
      }
      else {
        local_458 = (uint)*(byte *)((int)local_454 + 0x6d90);
        if (local_458 == 0) {
          local_464 = FUN_000dab68();
          ppuVar3 = local_454;
          uVar6 = FUN_000dab9c(local_454);
          uVar9 = local_458;
          *(undefined1 *)((int)ppuVar3 + 0x6d90) = 1;
          local_454 = ppuVar3;
          FUN_000e88fc(local_450,0x100,local_460,auStack_468,local_458,local_464,uVar6,local_45c);
          *(char *)((int)local_454 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(__tmo,uVar2,local_450);
  }
  if (uVar2 == 0) goto LAB_0009c14c;
  if (uVar2 < 0x21) {
    iVar4 = (int)*(char *)(((uint)__tmo >> 3) + 0x20000000);
    if ((iVar4 == 0) || ((int)((uint)__tmo & 7) < iVar4)) {
      iVar4 = (int)*(char *)((local_44c - 1U >> 3) + 0x20000000);
      if ((iVar4 == 0) || ((int)(local_44c - 1U & 7) < iVar4)) {
LAB_0009c134:
        uVar9 = (int)&__tmo->tv_sec + (uVar2 >> 1);
        iVar4 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)(uVar9 & 7) < iVar4)) goto LAB_0009c14c;
      }
    }
  }
  else if ((uVar2 < 0x41) &&
          ((iVar4 = (int)*(char *)(((uint)__tmo >> 3) + 0x20000000), iVar4 == 0 ||
           ((int)((uint)__tmo & 7) < iVar4)))) {
    uVar9 = (int)&__tmo->tv_sec + (uVar2 >> 2);
    iVar4 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar4 == 0) || ((int)(uVar9 & 7) < iVar4)) {
      iVar4 = (int)*(char *)((local_44c - 1U >> 3) + 0x20000000);
      if ((iVar4 == 0) || ((int)(local_44c - 1U & 7) < iVar4)) {
        uVar9 = (int)&__tmo->tv_sec + (uVar2 * 3 >> 2);
        iVar4 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)(uVar9 & 7) < iVar4)) goto LAB_0009c134;
      }
    }
  }
  local_44c = __asan_region_is_poisoned(__tmo,uVar2);
  if ((local_44c != 0) && (iVar4 = FUN_000da72c(local_43c), iVar4 == 0)) {
    local_450 = (undefined1 **)iVar4;
    iVar4 = FUN_000da774();
    if (iVar4 == 0) {
      local_450 = &local_438;
    }
    else {
      local_434 = (int)local_450;
      local_430 = (int)local_450;
      local_438 = auStack_42c;
      local_2c = (int)local_450;
      local_458 = (uint)local_450;
      local_450 = &local_438;
      local_45c = FUN_000e833c();
      local_454 = (undefined **)*local_448;
      local_434 = local_458;
      local_458 = (uint)DAT_001899b9;
      uVar9 = local_45c;
      if (local_454 != (undefined **)0x0) {
        local_454 = (undefined **)FUN_000dbd74();
        if (local_454 == (undefined **)0x0) {
          uVar9 = local_45c;
          if (local_458 == 0) {
            FUN_000e88fc(local_450,0x100,local_45c,auStack_468,0,0,0,0);
            uVar9 = local_45c;
          }
        }
        else {
          uVar9 = (uint)*(byte *)((int)local_454 + 0x6d90);
          if (uVar9 == 0) {
            local_464 = local_45c;
            local_45c = uVar9;
            local_460 = FUN_000dab68();
            ppuVar3 = local_454;
            uVar6 = FUN_000dab9c(local_454);
            *(undefined1 *)((int)ppuVar3 + 0x6d90) = 1;
            local_454 = ppuVar3;
            FUN_000e88fc(local_450,0x100,local_464,auStack_468,local_45c,local_460,uVar6,local_458);
            *(char *)((int)local_454 + 0x6d90) = (char)local_45c;
            uVar9 = local_45c;
          }
        }
      }
      local_45c = uVar9;
      iVar4 = FUN_000da818(local_450);
      if (iVar4 != 0) goto LAB_0009c14c;
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_468,local_450,local_44c,0,uVar2,0,0);
  }
LAB_0009c14c:
  local_444 = (*DAT_0015b484)(local_444,__vmessages,__vlen,__flags,__tmo);
  if ((-1 < local_444) && (local_444 != 0)) {
    local_450 = (undefined1 **)auStack_42c;
    puVar10 = &__vmessages->msg_len;
    iVar4 = 0;
    local_454 = &__DT_PLTGOT;
    do {
      if ((uint *)0xfffffffb < puVar10) {
        local_438 = (undefined1 *)local_450;
        local_434 = 0;
        local_430 = 0;
        local_2c = 0;
        uVar6 = FUN_000e833c();
        local_434 = 0;
        cVar1 = local_454[0xe9][0x11];
        if (*local_448 != 0) {
          local_44c = FUN_000dbd74();
          if (local_44c == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,uVar6,auStack_468,0,0,0,0);
            }
          }
          else {
            local_458 = (uint)*(byte *)(local_44c + 0x6d90);
            if (local_458 == 0) {
              local_45c = FUN_000dab68();
              uVar7 = FUN_000dab9c(local_44c);
              uVar2 = local_458;
              *(undefined1 *)(local_44c + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar6,auStack_468,local_458,local_45c,uVar7,cVar1);
              *(char *)(local_44c + 0x6d90) = (char)uVar2;
            }
          }
        }
        FUN_000d7844(puVar10,4,&local_438);
      }
      iVar8 = (int)*(char *)(((uint)puVar10 >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)puVar10 & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((uint)((int)puVar10 + 3) >> 3) + 0x20000000);
        if ((iVar8 != 0) && (iVar8 <= (int)((uint)((int)puVar10 + 3) & 7))) goto LAB_0009c1d6;
        iVar8 = (int)*(char *)(((uint)((int)puVar10 + 2) >> 3) + 0x20000000);
        if ((iVar8 != 0) && (iVar8 <= (int)((uint)((int)puVar10 + 2) & 7))) goto LAB_0009c1d6;
      }
      else {
LAB_0009c1d6:
        local_44c = __asan_region_is_poisoned(puVar10,4);
        if ((local_44c != 0) && (iVar8 = FUN_000da72c(local_43c), iVar8 == 0)) {
          iVar5 = FUN_000da774();
          if (iVar5 != 0) {
            local_438 = (undefined1 *)local_450;
            local_434 = iVar8;
            local_430 = iVar8;
            local_2c = iVar8;
            uVar6 = FUN_000e833c();
            local_458 = (uint)(byte)local_454[0xe9][0x11];
            local_434 = iVar8;
            if (*local_448 != 0) {
              iVar8 = FUN_000dbd74();
              if (iVar8 == 0) {
                if (local_458 == 0) {
                  FUN_000e88fc(&local_438,0x100,uVar6,auStack_468,0,0,0,0);
                }
              }
              else {
                local_45c = (uint)*(byte *)(iVar8 + 0x6d90);
                if (local_45c == 0) {
                  local_460 = FUN_000dab68();
                  uVar7 = FUN_000dab9c(iVar8);
                  uVar2 = local_45c;
                  *(undefined1 *)(iVar8 + 0x6d90) = 1;
                  FUN_000e88fc(&local_438,0x100,uVar6,auStack_468,local_45c,local_460,uVar7,
                               local_458);
                  *(char *)(iVar8 + 0x6d90) = (char)uVar2;
                }
              }
            }
            iVar8 = FUN_000da818(&local_438);
            if (iVar8 != 0) goto LAB_0009c1a4;
          }
          uVar6 = FUN_000e833c();
          FUN_000d7bcc(uVar6,auStack_468,&local_438,local_44c,1,4,0,0);
        }
      }
LAB_0009c1a4:
      iVar4 = iVar4 + 1;
      FUN_0009b57c(&local_43c,__vmessages,__vmessages->msg_len);
      puVar10 = puVar10 + 8;
      __vmessages = __vmessages + 1;
    } while (iVar4 < local_444);
  }
  return local_444;
}
