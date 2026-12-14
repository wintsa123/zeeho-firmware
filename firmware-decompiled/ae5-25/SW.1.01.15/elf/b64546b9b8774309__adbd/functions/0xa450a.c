// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f732、FUN_0005f7c8、FUN_0005f884、FUN_00029df8、FUN_00061fd4，使用字符串 "ecp_smpl.c"，并访问全局量 LAB_000a48a8，根据条件分支处理。
// 名称：FUN_000a450a
// 地址：0xa450a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a450a(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int local_40;
  undefined4 local_24;
  uint local_20;
  undefined4 *local_1c;
  uint local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  local_1c = (undefined4 *)0x0;
  local_24 = 0;
  if (param_2 == 0) {
    return 1;
  }
  local_40 = param_4;
  if ((param_4 == 0) && (local_40 = FUN_0005f732(), local_14 = local_40, local_40 == 0)) {
    return 0;
  }
  FUN_0005f7c8(local_40);
  iVar1 = FUN_0005f884(local_40);
  iVar2 = FUN_0005f884(local_40);
  uVar5 = local_18;
  if ((iVar1 != 0) && (iVar2 != 0)) {
    for (local_18 = 1; local_18 < param_2; local_18 = local_18 << 1) {
    }
    uVar5 = local_18 << 1;
    local_1c = (undefined4 *)FUN_00029df8(local_18 << 3,"ecp_smpl.c",0x628);
    if (local_1c != (undefined4 *)0x0) {
      *local_1c = 0;
      local_20 = local_18 & 0x7fffffff;
      while (local_20 = local_20 - 1, local_20 != 0) {
        local_1c[local_20] = 0;
      }
      for (local_20 = 0; local_20 < param_2; local_20 = local_20 + 1) {
        local_1c[local_20 + (local_18 & 0x7fffffff)] = *(int *)(local_20 * 4 + param_3) + 0x2c;
      }
      for (local_20 = (local_18 & 0x7fffffff) + param_2; local_20 < uVar5; local_20 = local_20 + 1)
      {
        local_1c[local_20] = 0;
      }
      local_20 = local_18 & 0x7fffffff;
      do {
        while( true ) {
          do {
            local_20 = local_20 - 1;
            if (local_20 == 0) {
              if ((*(int *)(local_1c[1] + 4) == 0) ||
                 (iVar4 = FUN_00061fd4(local_1c[1],local_1c[1],param_1 + 0x12,local_40), iVar4 != 0)
                 ) {
                if ((*(int *)(*param_1 + 0x8c) == 0) ||
                   ((iVar4 = (**(code **)(*param_1 + 0x8c))
                                       (param_1,local_1c[1],local_1c[1],local_40), iVar4 != 0 &&
                    (iVar4 = (**(code **)(*param_1 + 0x8c))
                                       (param_1,local_1c[1],local_1c[1],local_40), iVar4 != 0)))) {
                  local_20 = 2;
                  goto LAB_000a48a8;
                }
              }
              else {
                FUN_00020326(0x10,0x89,3,"ecp_smpl.c",0x661);
              }
              goto LAB_000a49e0;
            }
            uVar3 = FUN_0002de4a();
            local_1c[local_20] = uVar3;
            if (local_1c[local_20] == 0) goto LAB_000a49e0;
          } while (local_1c[local_20 * 2] == 0);
          if ((local_1c[local_20 * 2 + 1] == 0) || (*(int *)(local_1c[local_20 * 2 + 1] + 4) == 0))
          break;
          if (*(int *)(local_1c[local_20 * 2] + 4) == 0) {
            iVar4 = FUN_0002e0ee(local_1c[local_20],local_1c[local_20 * 2 + 1]);
          }
          else {
            iVar4 = (**(code **)(*param_1 + 0x80))
                              (param_1,local_1c[local_20],local_1c[local_20 * 2],
                               local_1c[local_20 * 2 + 1],local_40);
          }
          if (iVar4 == 0) goto LAB_000a49e0;
        }
        iVar4 = FUN_0002e0ee(local_1c[local_20],local_1c[local_20 * 2]);
      } while (iVar4 != 0);
    }
  }
  goto LAB_000a49e0;
LAB_000a48a8:
  if (param_2 + (local_18 & 0x7fffffff) <= local_20) goto code_r0x000a48b6;
  if ((local_1c[local_20 + 1] == 0) || (*(int *)(local_1c[local_20 + 1] + 4) == 0)) {
    iVar4 = FUN_0002e0ee(local_1c[local_20],local_1c[local_20 >> 1]);
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x80))
                      (param_1,iVar1,local_1c[local_20 >> 1],local_1c[local_20 + 1],local_40);
    if (((iVar4 == 0) ||
        (iVar4 = (**(code **)(*param_1 + 0x80))
                           (param_1,iVar2,local_1c[local_20 >> 1],local_1c[local_20],local_40),
        iVar4 == 0)) || (iVar4 = FUN_0002e0ee(local_1c[local_20],iVar1), iVar4 == 0))
    goto LAB_000a49e0;
    iVar4 = FUN_0002e0ee(local_1c[local_20 + 1],iVar2);
  }
  if (iVar4 == 0) goto LAB_000a49e0;
  local_20 = local_20 + 2;
  goto LAB_000a48a8;
code_r0x000a48b6:
  for (local_20 = 0; local_20 < param_2; local_20 = local_20 + 1) {
    iVar1 = *(int *)(local_20 * 4 + param_3);
    if (*(int *)(iVar1 + 0x30) != 0) {
      iVar4 = (**(code **)(*param_1 + 0x84))(param_1,iVar2,iVar1 + 0x2c,local_40);
      if ((((iVar4 == 0) ||
           (iVar4 = (**(code **)(*param_1 + 0x80))(param_1,iVar1 + 4,iVar1 + 4,iVar2,local_40),
           iVar4 == 0)) ||
          (iVar4 = (**(code **)(*param_1 + 0x80))(param_1,iVar2,iVar2,iVar1 + 0x2c,local_40),
          iVar4 == 0)) ||
         (iVar4 = (**(code **)(*param_1 + 0x80))(param_1,iVar1 + 0x18,iVar1 + 0x18,iVar2,local_40),
         iVar4 == 0)) goto LAB_000a49e0;
      if (*(int *)(*param_1 + 0x94) == 0) {
        iVar4 = FUN_0002e2f2(iVar1 + 0x2c,1);
      }
      else {
        iVar4 = (**(code **)(*param_1 + 0x94))(param_1,iVar1 + 0x2c,local_40);
      }
      if (iVar4 == 0) goto LAB_000a49e0;
      *(undefined4 *)(iVar1 + 0x40) = 1;
    }
  }
  local_24 = 1;
LAB_000a49e0:
  local_18 = uVar5;
  FUN_0005f82e(local_40);
  if (local_14 != 0) {
    FUN_0005f798(local_14);
  }
  if (local_1c != (undefined4 *)0x0) {
    local_20 = local_18 >> 1;
    while (local_20 = local_20 - 1, local_20 != 0) {
      if (local_1c[local_20] != 0) {
        FUN_0002dd6e(local_1c[local_20]);
      }
    }
    FUN_0002a054(local_1c);
  }
  return local_24;
}
