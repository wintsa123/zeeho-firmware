// 功能：实现 dfb_layer_context_reallocate_surface：处理相关业务逻辑；调用 direct_messages_bug、fusion_skirmish_prevail、dfb_surface_reconfig、dfb_surface_init_palette、direct_messages_derror，使用字符串 "dfb_layer_context_reallocate_surface"，并访问全局量 LAB_000520e0，按多分支选择处理路径。
// 名称：dfb_layer_context_reallocate_surface
// 地址：0x51f60
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_context_reallocate_surface(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  uint local_a8;

  pcVar5 = *(code **)(*(int *)(param_1 + 0x18) + 0x48);
  iVar4 = *(int *)(param_2 + 0x130);
  if (pcVar5 != (code *)0x0) {
    iVar4 = (*pcVar5)(param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                      *(undefined4 *)(param_2 + 0x14c),param_3,iVar4);
    return iVar4;
  }
  iVar6 = *(int *)(param_2 + 0xa8);
  local_a8 = *(uint *)(iVar4 + 0xe0) & 0xfefded2f;
  local_bc = 0xf;
  switch(param_3[5]) {
  case 1:
    break;
  case 2:
  case 4:
    local_a8 = local_a8 | 0x10;
    break;
  default:
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3ab;
    }
    direct_messages_bug("dfb_layer_context_reallocate_surface","layer_context.c",0x786,
                        "unknown buffermode");
    return 0x192fa3ab;
  case 8:
    local_a8 = local_a8 | 0x200;
  }
  iVar2 = *(int *)(iVar6 + 0xf4);
  if (iVar2 == 0x10e || iVar2 == 0x5a) {
    local_a8 = local_a8 | 0x1000000;
  }
  local_a8 = local_a8 | param_3[4] & 0x10c0;
  if ((int)(param_3[6] << 0x1d) < 0) {
    local_a8 = local_a8 | 0x40;
  }
  local_b4 = param_3[1];
  uStack_b0 = param_3[2];
  if ((int)(param_3[6] << 0x16) < 0) {
    local_a8 = local_a8 | 0x20000;
  }
  local_b8 = *param_3;
  local_ac = param_3[3];
  iVar2 = fusion_skirmish_prevail(iVar4 + 0xac);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = 0;
  if ((param_3[5] != 4) && ((*(uint *)(iVar4 + 0xe0) & 0x210) == 0)) {
    iVar2 = *(int *)(iVar4 + 0x1e4) + 1;
  }
  *(int *)(iVar4 + 0x1e4) = iVar2;
  iVar2 = dfb_surface_reconfig(iVar4,&local_bc);
  if (iVar2 != 0) goto LAB_000520e0;
  if (((*(int *)(iVar4 + 0xd8) << 1 < 0) && (*(int *)(iVar4 + 0x1e8) == 0)) &&
     (iVar1 = dfb_surface_init_palette(*(undefined4 *)(param_1 + 4),iVar4), iVar1 != 0)) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar1,
                 "Core/Layers: Could not initialize palette while switching to indexed mode!\n");
      goto LAB_00052056;
    }
    uVar3 = param_3[5];
    if (uVar3 == 4) goto LAB_000520ee;
    if (uVar3 < 5) {
      if (1 < uVar3 - 1) {
        return 0x192fa3ab;
      }
    }
    else if (uVar3 != 8) {
      return 0x192fa3ab;
    }
  }
  else {
LAB_00052056:
    uVar3 = param_3[5];
    if (uVar3 == 4) {
LAB_000520ee:
      iVar1 = param_3[6];
      *(undefined4 *)(*(int *)(iVar4 + 0x19c) + 0xcc) = 0;
      if (iVar1 << 0x16 < 0) {
        *(undefined4 *)(*(int *)(iVar4 + 0x1b4) + 0xcc) = 0;
      }
    }
    else if (uVar3 < 5) {
      if (1 < uVar3 - 1) {
LAB_00052064:
        if (*direct_config << 0x1c < 0) {
          return 0x192fa3ab;
        }
        direct_messages_bug("dfb_layer_context_reallocate_surface","layer_context.c",0x7c0,
                            "unknown buffermode");
        return 0x192fa3ab;
      }
    }
    else if (uVar3 != 8) goto LAB_00052064;
  }
  iVar6 = *(int *)(iVar6 + 0xf4);
  if (((*(uint *)(iVar4 + 0xe0) & 0x1000000) == 0) && (iVar6 != 0xb4)) {
    iVar6 = 0;
  }
  *(int *)(iVar4 + 0x170) = iVar6;
  if (*(char *)(dfb_config + 0x6bc) != '\0') {
    dfb_surface_clear_buffers(iVar4);
  }
LAB_000520e0:
  fusion_skirmish_dismiss(iVar4 + 0xac);
  return iVar2;
}
