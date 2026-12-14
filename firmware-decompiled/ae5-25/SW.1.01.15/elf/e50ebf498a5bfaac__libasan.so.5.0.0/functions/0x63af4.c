// 功能：实现 backtrace：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "backtrace"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：backtrace
// 地址：0x63af4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int backtrace(uint param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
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
                    /* WARNING: Could not recover jumptable at 0x00063b08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar5 = (*DAT_0015b244)();
    return iVar5;
  }
  if (DAT_0015e9ec == 0) {
    local_43c = param_2;
    FUN_000d9ddc();
    param_2 = local_43c;
  }
  iVar5 = (*DAT_0015b244)(param_1,param_2);
  if (iVar5 == 0 || param_1 == 0) {
    return iVar5;
  }
  local_43c = iVar5 * 4;
  iVar7 = param_1 + local_43c;
  if (CARRY4(param_1,local_43c)) {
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
          iVar6 = local_440;
          uVar3 = FUN_000dab9c(local_440);
          uVar8 = local_444;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          local_440 = iVar6;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar3,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(param_1,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return iVar5;
  }
  if (local_43c < 0x21) {
    iVar6 = (int)*(char *)((param_1 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(param_1 & 7))) goto LAB_0006389c;
    uVar8 = iVar7 - 1;
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_0006389c;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar6 = (int)*(char *)((param_1 >> 3) + 0x20000000), iVar6 != 0 &&
        (iVar6 <= (int)(param_1 & 7))))) goto LAB_0006389c;
    uVar8 = param_1 + (local_43c >> 2);
    iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar8 & 7))) goto LAB_0006389c;
    uVar8 = iVar7 - 1;
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_0006389c;
    uVar8 = param_1 + ((uint)(iVar5 * 0xc) >> 2);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_0006389c;
  }
  uVar8 = param_1 + (local_43c >> 1);
  iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return iVar5;
  }
  if ((int)(uVar8 & 7) < iVar7) {
    return iVar5;
  }
LAB_0006389c:
  iVar7 = __asan_region_is_poisoned(param_1,local_43c);
  if ((iVar7 != 0) && (iVar6 = FUN_000da72c("backtrace"), iVar6 == 0)) {
    iVar2 = FUN_000da774();
    if (iVar2 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar6;
      local_430 = iVar6;
      local_2c = iVar6;
      uVar3 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar6;
      if (DAT_0015e9ec != 0) {
        iVar6 = FUN_000dbd74();
        if (iVar6 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar3,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar6 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar6);
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar3,&local_450,0,local_440,uVar4,bVar1);
          *(undefined1 *)(iVar6 + 0x6d90) = 0;
        }
      }
      iVar6 = FUN_000da818(&local_438);
      if (iVar6 != 0) {
        return iVar5;
      }
    }
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,&local_450,&local_438,iVar7,1,local_43c,0,0);
  }
  return iVar5;
}
