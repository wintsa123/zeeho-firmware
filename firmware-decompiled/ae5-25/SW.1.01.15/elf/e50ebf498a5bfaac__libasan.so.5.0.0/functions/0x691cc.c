// 功能：实现 __interceptor___strndup：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e2d74、malloc、CARRY4、FUN_000e833c，使用字符串 "strndup"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：__interceptor___strndup
// 地址：0x691cc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void * __interceptor___strndup(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  undefined1 *local_440;
  uint local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000691e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar5 = (void *)(*DAT_0015b2a0)();
    return pvVar5;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar2 = FUN_000e2d74(param_1,param_2);
  uVar8 = iVar2 + 1;
  pvVar5 = malloc(uVar8);
  local_440 = &DAT_001899a8;
  if (DAT_00189a37 == '\0') goto LAB_00068f7c;
  if (DAT_00189a31 == '\0') {
    local_43c = param_2;
    if (uVar8 <= param_2) {
      local_43c = uVar8;
    }
  }
  else {
    iVar7 = (*DAT_0015b100)(param_1);
    local_43c = iVar7 + 1;
  }
  iVar7 = param_1 + local_43c;
  if (CARRY4(param_1,local_43c)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_450 = FUN_000e833c();
    local_434 = 0;
    local_44c = (uint)(byte)local_440[0x11];
    if (DAT_0015e9ec != 0) {
      local_444 = FUN_000dbd74();
      if (local_444 == 0) {
        if (local_44c == 0) {
          FUN_000e88fc(&local_438,0x100,local_450,auStack_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(local_444 + 0x6d90);
        if (local_448 == 0) {
          local_454 = FUN_000dab68();
          uVar1 = local_444;
          uVar3 = FUN_000dab9c(local_444);
          uVar8 = local_448;
          *(undefined1 *)(uVar1 + 0x6d90) = 1;
          local_444 = uVar1;
          FUN_000e88fc(&local_438,0x100,local_450,auStack_458,local_448,local_454,uVar3,local_44c);
          *(char *)(local_444 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(param_1,local_43c,&local_438);
  }
  if (local_43c == 0) goto LAB_00068f7c;
  if (local_43c < 0x21) {
    iVar6 = (int)*(char *)((param_1 >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)(param_1 & 7) < iVar6)) {
      uVar8 = iVar7 - 1;
      iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
LAB_00068f4a:
        uVar8 = param_1 + (local_43c >> 1);
        iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_00068f7c;
      }
    }
  }
  else if ((local_43c < 0x41) &&
          ((iVar6 = (int)*(char *)((param_1 >> 3) + 0x20000000), iVar6 == 0 ||
           ((int)(param_1 & 7) < iVar6)))) {
    uVar8 = param_1 + (local_43c >> 2);
    iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)(uVar8 & 7) < iVar6)) {
      uVar8 = iVar7 - 1;
      iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
        uVar8 = param_1 + (local_43c * 3 >> 2);
        iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_00068f4a;
      }
    }
  }
  iVar7 = __asan_region_is_poisoned(param_1,local_43c);
  if ((iVar7 != 0) && (uVar8 = FUN_000da72c("strndup"), uVar8 == 0)) {
    local_444 = uVar8;
    iVar6 = FUN_000da774();
    if (iVar6 != 0) {
      local_438 = auStack_42c;
      local_434 = local_444;
      local_430 = local_444;
      local_2c = local_444;
      uVar3 = FUN_000e833c();
      local_434 = local_444;
      local_440 = (undefined1 *)(uint)(byte)local_440[0x11];
      if (DAT_0015e9ec != 0) {
        iVar6 = FUN_000dbd74();
        if (iVar6 == 0) {
          if (local_440 == (undefined1 *)0x0) {
            FUN_000e88fc(&local_438,0x100,uVar3,auStack_458,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar6 + 0x6d90);
          if (local_444 == 0) {
            local_448 = FUN_000dab68();
            uVar4 = FUN_000dab9c(iVar6);
            uVar8 = local_444;
            *(undefined1 *)(iVar6 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar3,auStack_458,local_444,local_448,uVar4,local_440);
            *(char *)(iVar6 + 0x6d90) = (char)uVar8;
          }
        }
      }
      iVar6 = FUN_000da818(&local_438);
      if (iVar6 != 0) goto LAB_00068f7c;
    }
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,auStack_458,&local_438,iVar7,0,local_43c,0,0);
  }
LAB_00068f7c:
  FUN_000e29fc(pvVar5,param_1,iVar2);
  *(undefined1 *)((int)pvVar5 + iVar2) = 0;
  return pvVar5;
}
