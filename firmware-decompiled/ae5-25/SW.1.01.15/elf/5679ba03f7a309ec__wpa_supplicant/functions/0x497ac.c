// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000488b6、FUN_0005913e、FUN_000598c4、FUN_000204c8、FUN_000594bc，使用字符串 "P2P: No preferred frequency list available"，并访问全局量 LAB_000498e8，根据条件分支处理。
// 名称：FUN_000497ac
// 地址：0x497ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000497ac(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int extraout_r1;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint local_1b4 [101];

  if (*(int *)(param_1[0x33] + 0xf0) == 0 && param_2 == 0) {
    puVar6 = local_1b4 + 1;
    local_1b4[0] = 100;
    iVar1 = FUN_000488b6(param_1,3,local_1b4,puVar6);
    iVar2 = FUN_0005913e(*(undefined4 *)(*param_1 + 0x60));
    if (iVar2 == 0) {
      local_1b4[0] = FUN_000598c4(puVar6,local_1b4[0]);
    }
    if ((iVar1 != 0) || (local_1b4[0] == 0)) {
      FUN_000204c8(2,"P2P: No preferred frequency list available");
      return 0;
    }
    uVar4 = 0;
    puVar5 = puVar6;
    while ((uVar4 < local_1b4[0] &&
           ((iVar1 = FUN_000594bc(*(undefined4 *)(*param_1 + 0x60),*puVar5), iVar1 == 0 ||
            (iVar1 = FUN_00048c60(*param_1,*puVar5), iVar1 != 0))))) {
      FUN_000204c8(2,"P2P: preferred_freq_list[%d]=%d is disallowed",uVar4,*puVar5);
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 + 1;
    }
    if (local_1b4[0] == uVar4) {
      FUN_000204c8(2,"P2P: All driver preferred frequencies are disallowed for P2P use");
      return 0;
    }
    param_2 = puVar6[uVar4];
    FUN_000204c8(2,"P2P: Using preferred_freq_list[%d]=%d",uVar4,param_2);
  }
  if (param_2 == 2) {
    FUN_000204c8(2,"P2P: Request to start GO on 2.4 GHz band");
    if ((param_1[0x341] < 1) || (iVar1 = FUN_000594ea(*(undefined4 *)(*param_1 + 0x60)), iVar1 == 0)
       ) {
      iVar1 = FUN_000250fc(local_1b4);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      FUN_000ebfbc(local_1b4[0],3);
      param_2 = extraout_r1 * 0x19 + 0x96c;
      FUN_000204c8(2,"P2P: Use random 2.4 GHz band channel: %d MHz",param_2);
      goto LAB_000498e8;
    }
    param_2 = param_1[0x341];
    FUN_000204c8(2,"P2P: Use best 2.4 GHz band channel: %d MHz",param_2);
  }
  if (param_2 == 5) {
    FUN_000204c8(2,"P2P: Request to start GO on 5 GHz band");
    if ((param_1[0x342] < 1) || (iVar1 = FUN_000594ea(*(undefined4 *)(*param_1 + 0x60)), iVar1 == 0)
       ) {
      local_1b4[1] = 0x143c;
      local_1b4[2] = 0x1450;
      local_1b4[3] = 0x1464;
      local_1b4[4] = 0x1478;
      local_1b4[5] = 0x1671;
      local_1b4[6] = 0x1685;
      local_1b4[7] = 0x1699;
      local_1b4[8] = 0x16ad;
      iVar1 = FUN_000250fc(local_1b4);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      iVar1 = 8;
      while( true ) {
        param_2 = local_1b4[(local_1b4[0] & 7) + 1];
        iVar2 = FUN_000594ea(*(undefined4 *)(*param_1 + 0x60),param_2);
        if (iVar2 != 0) break;
        iVar1 = iVar1 + -1;
        local_1b4[0] = local_1b4[0] + 1;
        if (iVar1 == 0) {
          FUN_000204c8(2,"P2P: Could not select 5 GHz channel for P2P group");
          return 0xffffffff;
        }
      }
      pcVar3 = "P2P: Use random 5 GHz band channel: %d MHz";
    }
    else {
      param_2 = param_1[0x342];
      pcVar3 = "P2P: Use best 5 GHz band channel: %d MHz";
    }
    FUN_000204c8(2,pcVar3,param_2);
  }
  if ((int)param_2 < 1) {
    return param_2;
  }
LAB_000498e8:
  iVar1 = FUN_000594ea(*(undefined4 *)(*param_1 + 0x60),param_2);
  if (iVar1 != 0) {
    return param_2;
  }
  if (((param_1[0xb8] & 4U) == 0) ||
     (iVar1 = FUN_000c421c(param_2,param_1[0x352],(short)param_1[0x353]), iVar1 == 0)) {
    FUN_000204c8(2,"P2P: The forced channel for GO (%u MHz) is not supported for P2P uses",param_2);
    return 0xffffffff;
  }
  FUN_000204c8(2,"P2P: %s: The forced channel for GO (%u MHz) is DFS, and DFS is offloaded",
               "wpas_p2p_select_go_freq",param_2);
  return param_2;
}
