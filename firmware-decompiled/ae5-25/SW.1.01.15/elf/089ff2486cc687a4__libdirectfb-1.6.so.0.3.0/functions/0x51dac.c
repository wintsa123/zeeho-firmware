// 功能：实现 dfb_layer_context_allocate_surface：初始化、分配或创建对象并建立所需关联；调用 direct_messages_error、AllocateSurface、direct_messages_bug、dfb_surface_create、direct_messages_derror，使用字符串 "DirectFB/core/layers: AllocateSurface() faile…"，并访问全局量 LAB_00051de4，按多分支选择处理路径。
// 名称：dfb_layer_context_allocate_surface
// 地址：0x51dac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_context_allocate_surface(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  int local_c0 [3];
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  uint local_a8;

  iVar5 = *(int *)(param_2 + 0xa8);
  local_c0[0] = 0;
  if (*(code **)(param_1[6] + 0x44) != (code *)0x0) {
    iVar1 = (**(code **)(param_1[6] + 0x44))
                      (param_1,param_1[4],param_1[5],*(undefined4 *)(param_2 + 0x14c),param_3,
                       local_c0);
    if (iVar1 != 0) {
      if (*direct_config << 0x1c < 0) {
        return iVar1;
      }
      direct_messages_error("DirectFB/core/layers: AllocateSurface() failed!\n");
      return iVar1;
    }
    goto LAB_00051de4;
  }
  puVar4 = (undefined4 *)*param_1;
  uVar3 = puVar4[0xf];
  if (uVar3 == 0) {
    uVar3 = 4;
  }
  iVar1 = iVar5;
  switch(param_3[5]) {
  case 1:
switchD_00051e50_caseD_1:
    break;
  case 2:
  case 4:
    uVar3 = uVar3 | 0x10;
    break;
  default:
    if (*direct_config << 0x1c < 0) goto switchD_00051e50_caseD_1;
    direct_messages_bug("dfb_layer_context_allocate_surface","layer_context.c",0x715,
                        "unknown buffermode");
    iVar1 = *(int *)(param_2 + 0xa8);
    break;
  case 8:
    uVar3 = uVar3 | 0x200;
  }
  if (*(int *)(iVar5 + 0xf4) == 0x10e || *(int *)(iVar5 + 0xf4) == 0x5a) {
    uVar3 = uVar3 | 0x1000000;
  }
  if ((int)(param_3[6] << 0x1d) < 0) {
    uVar3 = uVar3 | 0x40;
  }
  if ((int)(param_3[6] << 0x16) < 0) {
    uVar3 = uVar3 | 0x20000;
  }
  if (puVar4[0x2c] == iVar1) {
    uVar2 = 0x11;
  }
  else {
    uVar2 = 1;
  }
  local_c0[2] = *param_3;
  local_a8 = uVar3 | param_3[4] & 0x10c0;
  local_b4 = param_3[1];
  uStack_b0 = param_3[2];
  local_ac = param_3[3];
  local_c0[1] = 0xf;
  iVar1 = dfb_surface_create(param_1[1],local_c0 + 1,uVar2,*puVar4,0,local_c0);
  if (iVar1 != 0) {
    if (*direct_config << 0x1c < 0) {
      return iVar1;
    }
    direct_messages_derror(iVar1,"Core/layers: Surface creation failed!\n");
    return iVar1;
  }
  if (param_3[5] == 4) {
    iVar1 = param_3[6] << 0x16;
    bVar6 = iVar1 < 0;
    if (bVar6) {
      iVar1 = *(int *)(local_c0[0] + 0x1b4);
    }
    *(undefined4 *)(*(int *)(local_c0[0] + 0x19c) + 0xcc) = 0;
    if (bVar6) {
      *(undefined4 *)(iVar1 + 0xcc) = 0;
    }
  }
LAB_00051de4:
  iVar5 = *(int *)(iVar5 + 0xf4);
  if (((*(uint *)(local_c0[0] + 0xe0) & 0x1000000) == 0) && (iVar5 != 0xb4)) {
    iVar5 = 0;
  }
  *(int *)(local_c0[0] + 0x170) = iVar5;
  if (*(char *)(dfb_config + 0x6bc) != '\0') {
    dfb_surface_clear_buffers(local_c0[0]);
  }
  iVar5 = dfb_layer_region_set_surface(param_2,local_c0[0]);
  fusion_ref_down(local_c0[0] + 0x20,0);
  return iVar5;
}
