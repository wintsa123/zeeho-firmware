// 功能：实现 __interceptor___vsprintf_chk：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000840bc、CARRY4、FUN_000e833c、FUN_000dbd74，使用字符串 "vsprintf"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：__interceptor___vsprintf_chk
// 地址：0x85498
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __interceptor___vsprintf_chk
              (uint param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
              undefined4 param_5)

{
  char cVar1;
  undefined1 *puVar2;
  char **ppcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_460 [4];
  undefined4 local_45c;
  undefined4 local_458;
  uint local_454;
  uint local_450;
  int local_44c;
  undefined1 *local_448;
  char **local_444;
  char *local_440;
  undefined4 local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_444 = &local_440;
  local_440 = "vsprintf";
  if (DAT_0015ea00 != '\0') {
    iVar4 = (*DAT_0015b3bc)();
    return iVar4;
  }
  if (DAT_0015e9ec == 0) {
    local_448 = param_4;
    FUN_000d9ddc();
    param_4 = local_448;
  }
  local_448 = &DAT_001899a8;
  local_43c = param_5;
  if (DAT_001899d8 != '\0') {
    local_44c = (int)param_4;
    FUN_000840bc(local_444);
    param_4 = (undefined1 *)local_44c;
  }
  iVar4 = (*DAT_0015b3bc)(param_1,param_4,param_5);
  if (iVar4 < 0) {
    return iVar4;
  }
  uVar10 = iVar4 + 1;
  if (CARRY4(param_1,uVar10)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_458 = FUN_000e833c();
    local_434 = 0;
    local_454 = (uint)(byte)local_448[0x11];
    if (DAT_0015e9ec != 0) {
      local_44c = FUN_000dbd74();
      if (local_44c == 0) {
        if (local_454 == 0) {
          FUN_000e88fc(&local_438,0x100,local_458,auStack_460,0,0,0,0);
        }
      }
      else {
        local_450 = (uint)*(byte *)(local_44c + 0x6d90);
        if (local_450 == 0) {
          local_45c = FUN_000dab68();
          iVar9 = local_44c;
          uVar7 = FUN_000dab9c(local_44c);
          uVar11 = local_450;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          local_44c = iVar9;
          FUN_000e88fc(&local_438,0x100,local_458,auStack_460,local_450,local_45c,uVar7,local_454);
          *(char *)(local_44c + 0x6d90) = (char)uVar11;
        }
      }
    }
    FUN_000d7844(param_1,uVar10,&local_438);
  }
  if ((int)uVar10 < 0x21) {
    iVar9 = (int)*(char *)((param_1 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(param_1 & 7))) goto LAB_0008555c;
    uVar11 = (param_1 + uVar10) - 1;
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar11 & 7))) goto LAB_0008555c;
  }
  else {
    if ((0x40 < (int)uVar10) ||
       ((iVar9 = (int)*(char *)((param_1 >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)(param_1 & 7))))) goto LAB_0008555c;
    uVar11 = param_1 + (uVar10 >> 2);
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar11 & 7))) goto LAB_0008555c;
    uVar11 = (param_1 + uVar10) - 1;
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar11 & 7))) goto LAB_0008555c;
    uVar11 = param_1 + (uVar10 * 3 >> 2);
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar11 & 7))) goto LAB_0008555c;
  }
  uVar11 = param_1 + (uVar10 >> 1);
  iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
  if (iVar9 == 0) {
    return iVar4;
  }
  if ((int)(uVar11 & 7) < iVar9) {
    return iVar4;
  }
LAB_0008555c:
  iVar9 = __asan_region_is_poisoned(param_1,uVar10);
  if ((iVar9 != 0) && (iVar5 = FUN_000da72c(*local_444), iVar5 == 0)) {
    iVar6 = FUN_000da774();
    if (iVar6 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar5;
      local_430 = iVar5;
      local_2c = iVar5;
      uVar7 = FUN_000e833c();
      cVar1 = local_448[0x11];
      local_434 = iVar5;
      if (DAT_0015e9ec != 0) {
        local_444 = (char **)FUN_000dbd74();
        if (local_444 == (char **)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar7,auStack_460,0,0,0,0);
          }
        }
        else {
          local_448 = (undefined1 *)(uint)*(byte *)(local_444 + 0x1b64);
          if (local_448 == (undefined1 *)0x0) {
            local_44c = FUN_000dab68();
            ppcVar3 = local_444;
            uVar8 = FUN_000dab9c(local_444);
            puVar2 = local_448;
            *(undefined1 *)(ppcVar3 + 0x1b64) = 1;
            local_444 = ppcVar3;
            FUN_000e88fc(&local_438,0x100,uVar7,auStack_460,local_448,local_44c,uVar8,cVar1);
            *(char *)(local_444 + 0x1b64) = (char)puVar2;
          }
        }
      }
      iVar5 = FUN_000da818(&local_438);
      if (iVar5 != 0) {
        return iVar4;
      }
    }
    uVar7 = FUN_000e833c();
    FUN_000d7bcc(uVar7,auStack_460,&local_438,iVar9,1,uVar10,0,0);
  }
  return iVar4;
}
