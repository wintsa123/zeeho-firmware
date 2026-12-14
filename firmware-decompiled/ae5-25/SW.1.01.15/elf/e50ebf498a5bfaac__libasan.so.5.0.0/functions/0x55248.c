// 功能：实现 getloadavg：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "getloadavg"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getloadavg
// 地址：0x55248
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int getloadavg(double *__loadavg,int __nelem)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  int local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0005525c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*DAT_0015b174)();
    return iVar7;
  }
  if (DAT_0015e9ec == 0) {
    local_43c = __nelem;
    FUN_000d9ddc();
    __nelem = local_43c;
  }
  uVar2 = (*DAT_0015b174)(__loadavg,__nelem);
  if ((int)uVar2 < 1) {
    return uVar2;
  }
  uVar8 = uVar2 * 8;
  local_43c = uVar2;
  if (CARRY4((uint)__loadavg,uVar8)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    local_448 = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == 0) {
        if (local_448 == 0) {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(local_440 + 0x6d90);
        if (local_444 == 0) {
          local_450 = FUN_000dab68();
          iVar7 = local_440;
          uVar5 = FUN_000dab9c(local_440);
          uVar9 = local_444;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          local_440 = iVar7;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar5,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(__loadavg,uVar8,&local_438);
  }
  if (uVar8 == 0) {
    return local_43c;
  }
  if (uVar8 < 0x21) {
    iVar7 = (int)*(char *)(((uint)__loadavg >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)__loadavg & 7))) goto LAB_00054fe8;
    uVar9 = (int)__loadavg + (uVar8 - 1);
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_00054fe8;
  }
  else {
    if ((0x40 < uVar8) ||
       ((iVar7 = (int)*(char *)(((uint)__loadavg >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)((uint)__loadavg & 7))))) goto LAB_00054fe8;
    uVar9 = (int)__loadavg + (uVar2 & 0x1fffffff) * 2;
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_00054fe8;
    uVar9 = (int)__loadavg + (uVar8 - 1);
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_00054fe8;
    uVar9 = (int)__loadavg + (local_43c * 0x18 >> 2);
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_00054fe8;
  }
  uVar2 = (int)__loadavg + (uVar2 & 0x1fffffff) * 4;
  iVar7 = (int)*(char *)((uVar2 >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return local_43c;
  }
  if ((int)(uVar2 & 7) < iVar7) {
    return local_43c;
  }
LAB_00054fe8:
  iVar7 = __asan_region_is_poisoned(__loadavg,uVar8);
  if ((iVar7 != 0) && (iVar3 = FUN_000da72c("getloadavg"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar3;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,local_440,uVar6,bVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return local_43c;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_450,&local_438,iVar7,1,uVar8,0,0);
  }
  return local_43c;
}
