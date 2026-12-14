// 功能：实现 __interceptor___xstat：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "__xstat"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：__interceptor___xstat
// 地址：0x7a8dc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __interceptor___xstat(int __ver,char *__filename,stat *__stat_buf)

{
  char cVar1;
  stat *psVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  char *local_448;
  int *local_444;
  undefined1 *local_440;
  stat *local_43c;
  undefined1 *local_438;
  char *local_434;
  char *local_430;
  undefined1 auStack_42c [1024];
  char *local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0007a8f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*DAT_0015b360)();
    return iVar7;
  }
  local_444 = &DAT_0015e9ec;
  local_43c = __stat_buf;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_440 = &DAT_001899a8;
  if ((DAT_00189a3d != '\0') && (DAT_00189a31 != '\0')) {
    iVar7 = (*DAT_0015b100)(__filename);
    uVar9 = iVar7 + 1;
    local_448 = __filename + uVar9;
    if (CARRY4((uint)__filename,uVar9)) {
      local_438 = auStack_42c;
      local_430 = (char *)0x0;
      local_434 = (char *)0x0;
      local_2c = (char *)0x0;
      local_450 = FUN_000e833c();
      local_434 = (char *)0x0;
      cVar1 = local_440[0x11];
      if (*local_444 != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_450,&local_458,0,0,0,0);
          }
        }
        else {
          local_44c = (uint)*(byte *)(iVar7 + 0x6d90);
          if (local_44c == 0) {
            local_454 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar7);
            uVar8 = local_44c;
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_450,&local_458,local_44c,local_454,uVar5,cVar1);
            *(char *)(iVar7 + 0x6d90) = (char)uVar8;
          }
        }
      }
      FUN_000d7844(__filename,uVar9,&local_438);
    }
    if (uVar9 != 0) {
      if (uVar9 < 0x21) {
        iVar7 = (int)*(char *)(((uint)__filename >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)__filename & 7) < iVar7)) {
          iVar7 = (int)*(char *)(((uint)(local_448 + -1) >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)((uint)(local_448 + -1) & 7) < iVar7)) {
LAB_0007a44e:
            iVar7 = (int)*(char *)(((uint)(__filename + (uVar9 >> 1)) >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)((uint)(__filename + (uVar9 >> 1)) & 7) < iVar7))
            goto LAB_0007a360;
          }
        }
      }
      else if ((uVar9 < 0x41) &&
              ((iVar7 = (int)*(char *)(((uint)__filename >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)((uint)__filename & 7) < iVar7)))) {
        iVar7 = (int)*(char *)(((uint)(__filename + (uVar9 >> 2)) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(__filename + (uVar9 >> 2)) & 7) < iVar7)) {
          iVar7 = (int)*(char *)(((uint)(local_448 + -1) >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)((uint)(local_448 + -1) & 7) < iVar7)) {
            iVar7 = (int)*(char *)(((uint)(__filename + (uVar9 * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)((uint)(__filename + (uVar9 * 3 >> 2)) & 7) < iVar7))
            goto LAB_0007a44e;
          }
        }
      }
      iVar7 = __asan_region_is_poisoned(__filename,uVar9);
      if ((iVar7 != 0) && (pcVar3 = (char *)FUN_000da72c("__xstat"), pcVar3 == (char *)0x0)) {
        local_448 = pcVar3;
        iVar4 = FUN_000da774();
        if (iVar4 != 0) {
          local_438 = auStack_42c;
          local_434 = local_448;
          local_430 = local_448;
          local_2c = local_448;
          local_44c = FUN_000e833c();
          local_434 = local_448;
          local_450 = (uint)(byte)local_440[0x11];
          if (*local_444 != 0) {
            local_448 = (char *)FUN_000dbd74();
            if (local_448 == (char *)0x0) {
              if (local_450 == 0) {
                FUN_000e88fc(&local_438,0x100,local_44c,&local_458,0,0,0,0);
              }
            }
            else {
              local_454 = (uint)(byte)local_448[0x6d90];
              if (local_454 == 0) {
                local_458 = FUN_000dab68();
                pcVar3 = local_448;
                uVar5 = FUN_000dab9c(local_448);
                pcVar3[0x6d90] = '\x01';
                local_448 = pcVar3;
                FUN_000e88fc(&local_438,0x100,local_44c,&local_458,local_454,local_458,uVar5,
                             local_450);
                local_448[0x6d90] = (char)local_454;
              }
            }
          }
          iVar4 = FUN_000da818(&local_438);
          if (iVar4 != 0) goto LAB_0007a360;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_458,&local_438,iVar7,0,uVar9,0,0);
      }
    }
  }
LAB_0007a360:
  psVar2 = local_43c;
  pcVar3 = (char *)(*DAT_0015b360)(__ver,__filename,local_43c);
  uVar9 = DAT_001321d8;
  if (pcVar3 != (char *)0x0) {
    return (int)pcVar3;
  }
  if (CARRY4((uint)psVar2,DAT_001321d8)) {
    local_438 = auStack_42c;
    local_434 = pcVar3;
    local_430 = pcVar3;
    local_2c = pcVar3;
    local_448 = (char *)FUN_000e833c();
    cVar1 = local_440[0x11];
    local_434 = pcVar3;
    if (*local_444 != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,0,0,0);
        }
      }
      else if (*(char *)(iVar7 + 0x6d90) == '\0') {
        local_44c = FUN_000dab68();
        uVar5 = FUN_000dab9c(iVar7);
        *(undefined1 *)(iVar7 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,local_44c,uVar5,cVar1);
        *(undefined1 *)(iVar7 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(local_43c,uVar9,&local_438);
  }
  if (uVar9 == 0) {
    return 0;
  }
  if (uVar9 < 0x21) {
    iVar7 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)local_43c & 7))) goto LAB_0007a3d4;
    uVar8 = (int)psVar2 + (uVar9 - 1);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_0007a3d4;
  }
  else {
    if ((0x40 < uVar9) ||
       ((iVar7 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)((uint)local_43c & 7))))) goto LAB_0007a3d4;
    uVar8 = (int)&local_43c->st_dev + (uVar9 >> 2);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_0007a3d4;
    uVar8 = (int)psVar2 + (uVar9 - 1);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_0007a3d4;
    uVar8 = (int)&local_43c->st_dev + (uVar9 * 3 >> 2);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_0007a3d4;
  }
  uVar8 = (int)&local_43c->st_dev + (uVar9 >> 1);
  iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return 0;
  }
  if ((int)(uVar8 & 7) < iVar7) {
    return 0;
  }
LAB_0007a3d4:
  local_43c = (stat *)__asan_region_is_poisoned(local_43c,uVar9);
  if ((local_43c != (stat *)0x0) &&
     (pcVar3 = (char *)FUN_000da72c("__xstat"), pcVar3 == (char *)0x0)) {
    iVar7 = FUN_000da774();
    if (iVar7 != 0) {
      local_438 = auStack_42c;
      local_434 = pcVar3;
      local_430 = pcVar3;
      local_2c = pcVar3;
      uVar5 = FUN_000e833c();
      cVar1 = local_440[0x11];
      local_434 = pcVar3;
      if (*local_444 != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar7 + 0x6d90) == '\0') {
          local_440 = (undefined1 *)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar7);
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_458,0,local_440,uVar6,cVar1);
          *(undefined1 *)(iVar7 + 0x6d90) = 0;
        }
      }
      iVar7 = FUN_000da818(&local_438);
      if (iVar7 != 0) {
        return 0;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_458,&local_438,local_43c,1,uVar9,0,0);
  }
  return 0;
}
