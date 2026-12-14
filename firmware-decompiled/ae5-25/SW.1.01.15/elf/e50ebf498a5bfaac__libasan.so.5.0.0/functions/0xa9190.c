// 功能：实现 memmem：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "memmem"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：memmem
// 地址：0xa9190
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void * memmem(void *__haystack,size_t __haystacklen,void *__needle,size_t __needlelen)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_460 [4];
  undefined4 local_45c;
  uint local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  undefined1 **local_448;
  int *local_444;
  undefined1 *local_440;
  uint local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000a91aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar6 = (void *)(*DAT_0015b4e0)();
    return pvVar6;
  }
  local_444 = &DAT_0015e9ec;
  local_43c = __haystacklen;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  uVar9 = local_43c;
  pvVar6 = (void *)(*DAT_0015b4e0)(__haystack,local_43c,__needle,__needlelen);
  local_440 = &DAT_001899a8;
  if (DAT_00189a3b == '\0') goto LAB_000a8cf6;
  if (CARRY4(uVar9,(uint)__haystack)) {
    local_448 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_458 = FUN_000e833c();
    local_434 = 0;
    local_454 = (uint)(byte)local_440[0x11];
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
          uVar1 = local_44c;
          uVar4 = FUN_000dab9c(local_44c);
          uVar7 = local_450;
          *(undefined1 *)(uVar1 + 0x6d90) = 1;
          local_44c = uVar1;
          FUN_000e88fc(local_448,0x100,local_458,auStack_460,local_450,local_45c,uVar4,local_454);
          *(char *)(local_44c + 0x6d90) = (char)uVar7;
        }
      }
    }
    FUN_000d7844(__haystack,local_43c,local_448);
  }
  if (local_43c != 0) {
    if (local_43c < 0x21) {
      iVar8 = (int)*(char *)(((uint)__haystack >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)__haystack & 7) < iVar8)) {
        uVar9 = (int)__haystack + (uVar9 - 1);
        iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) {
LAB_000a8c56:
          uVar9 = (int)__haystack + (local_43c >> 1);
          iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) goto LAB_000a8c8c;
        }
      }
    }
    else if ((local_43c < 0x41) &&
            ((iVar8 = (int)*(char *)(((uint)__haystack >> 3) + 0x20000000), iVar8 == 0 ||
             ((int)((uint)__haystack & 7) < iVar8)))) {
      uVar7 = (int)__haystack + (local_43c >> 2);
      iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)(uVar7 & 7) < iVar8)) {
        uVar9 = (int)__haystack + (uVar9 - 1);
        iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) {
          uVar9 = (int)__haystack + (local_43c * 3 >> 2);
          iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) goto LAB_000a8c56;
        }
      }
    }
    iVar8 = __asan_region_is_poisoned(__haystack,local_43c);
    if ((iVar8 != 0) && (uVar9 = FUN_000da72c("memmem"), uVar9 == 0)) {
      local_448 = (undefined1 **)uVar9;
      iVar3 = FUN_000da774();
      if (iVar3 == 0) {
        local_448 = &local_438;
      }
      else {
        local_438 = auStack_42c;
        local_2c = (uint)local_448;
        local_434 = (uint)local_448;
        local_430 = (uint)local_448;
        local_44c = (uint)local_448;
        local_448 = &local_438;
        local_450 = FUN_000e833c();
        local_434 = local_44c;
        local_454 = (uint)(byte)local_440[0x11];
        if (*local_444 != 0) {
          local_44c = FUN_000dbd74();
          if (local_44c == 0) {
            if (local_454 == 0) {
              FUN_000e88fc(local_448,0x100,local_450,auStack_460,0,0,0,0);
            }
          }
          else {
            local_458 = (uint)*(byte *)(local_44c + 0x6d90);
            if (local_458 == 0) {
              local_45c = FUN_000dab68();
              uVar9 = local_44c;
              uVar4 = FUN_000dab9c(local_44c);
              *(undefined1 *)(uVar9 + 0x6d90) = 1;
              local_44c = uVar9;
              FUN_000e88fc(local_448,0x100,local_450,auStack_460,local_458,local_45c,uVar4,local_454
                          );
              *(char *)(local_44c + 0x6d90) = (char)local_458;
            }
          }
        }
        iVar3 = FUN_000da818(local_448);
        if (iVar3 != 0) goto LAB_000a8c8c;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,auStack_460,local_448,iVar8,0,local_43c,0,0);
    }
  }
LAB_000a8c8c:
  if (CARRY4(__needlelen,(uint)__needle)) {
    local_448 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_458 = FUN_000e833c();
    local_434 = 0;
    local_454 = (uint)(byte)local_440[0x11];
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
          uVar9 = local_44c;
          uVar4 = FUN_000dab9c(local_44c);
          *(undefined1 *)(uVar9 + 0x6d90) = 1;
          local_44c = uVar9;
          FUN_000e88fc(local_448,0x100,local_458,auStack_460,local_450,local_45c,uVar4,local_454);
          *(char *)(local_44c + 0x6d90) = (char)local_450;
        }
      }
    }
    FUN_000d7844(__needle,__needlelen,local_448);
  }
  if (__needlelen == 0) goto LAB_000a8cf6;
  if (__needlelen < 0x21) {
    iVar8 = (int)*(char *)(((uint)__needle >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__needle & 7) < iVar8)) {
      uVar9 = (int)__needle + (__needlelen - 1);
      iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) {
LAB_000a8cc2:
        uVar9 = (int)__needle + (__needlelen >> 1);
        iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) goto LAB_000a8cf6;
      }
    }
  }
  else if ((__needlelen < 0x41) &&
          ((iVar8 = (int)*(char *)(((uint)__needle >> 3) + 0x20000000), iVar8 == 0 ||
           ((int)((uint)__needle & 7) < iVar8)))) {
    uVar9 = (int)__needle + (__needlelen >> 2);
    iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) {
      uVar9 = (int)__needle + (__needlelen - 1);
      iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) {
        uVar9 = (int)__needle + (__needlelen * 3 >> 2);
        iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) goto LAB_000a8cc2;
      }
    }
  }
  iVar8 = __asan_region_is_poisoned(__needle,__needlelen);
  if ((iVar8 != 0) && (uVar9 = FUN_000da72c("memmem"), uVar9 == 0)) {
    local_448 = (undefined1 **)uVar9;
    iVar3 = FUN_000da774();
    if (iVar3 == 0) {
      local_448 = &local_438;
    }
    else {
      local_438 = auStack_42c;
      local_2c = (uint)local_448;
      local_434 = (uint)local_448;
      local_430 = (uint)local_448;
      local_44c = (uint)local_448;
      local_448 = &local_438;
      piVar5 = (int *)FUN_000e833c();
      iVar3 = *local_444;
      local_434 = local_44c;
      local_44c = (uint)(byte)local_440[0x11];
      local_444 = piVar5;
      if (iVar3 != 0) {
        local_440 = (undefined1 *)FUN_000dbd74();
        if (local_440 == (undefined1 *)0x0) {
          if (local_44c == 0) {
            FUN_000e88fc(local_448,0x100,local_444,auStack_460,0,0,0,0);
          }
        }
        else {
          local_450 = (uint)(byte)local_440[0x6d90];
          if (local_450 == 0) {
            local_454 = FUN_000dab68();
            puVar2 = local_440;
            uVar4 = FUN_000dab9c(local_440);
            puVar2[0x6d90] = 1;
            local_440 = puVar2;
            FUN_000e88fc(local_448,0x100,local_444,auStack_460,local_450,local_454,uVar4,local_44c);
            local_440[0x6d90] = (char)local_450;
          }
        }
      }
      iVar3 = FUN_000da818(local_448);
      if (iVar3 != 0) goto LAB_000a8cf6;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_460,local_448,iVar8,0,__needlelen,0,0);
  }
LAB_000a8cf6:
  __sanitizer_weak_hook_memmem();
  return pvVar6;
}
