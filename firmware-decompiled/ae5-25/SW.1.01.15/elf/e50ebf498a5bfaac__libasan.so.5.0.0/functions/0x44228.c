// 功能：实现 lgammaf：处理相关业务逻辑；调用 block、FUN_000d9ddc、__asan_region_is_poisoned、FUN_000da72c、FUN_000da774，使用字符串 "lgammaf"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：lgammaf
// 地址：0x44228
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004408e) */
/* WARNING: Removing unreachable block (ram,0x000440be) */
/* WARNING: Removing unreachable block (ram,0x0004413c) */
/* WARNING: Removing unreachable block (ram,0x00044142) */
/* WARNING: Removing unreachable block (ram,0x000440c8) */
/* WARNING: Removing unreachable block (ram,0x000440f6) */
/* WARNING: Removing unreachable block (ram,0x000440d2) */

float lgammaf(float param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 local_448;
  undefined1 **local_444;
  undefined1 *local_440;
  int local_43c;
  int iStack_438;
  undefined1 auStack_434 [1024];
  int local_34;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0004423c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar7 = (float)(*DAT_0015aff0)();
    return fVar7;
  }
  if (DAT_0015e9ec == 0) {
    local_444 = (undefined1 **)param_1;
    FUN_000d9ddc();
    param_1 = (float)local_444;
  }
  fVar7 = (float)(*DAT_0015aff0)(param_1);
  if ((DAT_200b1614 == '\0') || ('\x04' < DAT_200b1614)) {
    if ((DAT_200b1614 != '\0') && (DAT_200b1614 < '\b')) {
      iVar2 = __asan_region_is_poisoned(&signgam,4);
      goto joined_r0x00044046;
    }
    if (DAT_200b1614 == '\0') {
      return fVar7;
    }
    if ('\x06' < DAT_200b1614) {
      return fVar7;
    }
  }
  iVar2 = __asan_region_is_poisoned(&signgam,4);
joined_r0x00044046:
  if ((iVar2 != 0) && (iVar3 = FUN_000da72c("lgammaf"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 == 0) {
      local_444 = &local_440;
    }
    else {
      local_444 = &local_440;
      local_440 = auStack_434;
      local_43c = iVar3;
      iStack_438 = iVar3;
      local_34 = iVar3;
      uVar5 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_43c = iVar3;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_444,0x100,uVar5,&local_448,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_448 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,uVar5,&local_448,0,local_448,uVar6,cVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(local_444);
      if (iVar3 != 0) {
        return fVar7;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_448,local_444,iVar2,1,4,0,0);
  }
  return fVar7;
}
