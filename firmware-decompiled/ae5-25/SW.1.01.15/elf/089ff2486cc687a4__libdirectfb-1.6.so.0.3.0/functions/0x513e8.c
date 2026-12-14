// 功能：实现 dfb_layer_context_init：初始化、分配或创建对象并建立所需关联；调用 dfb_core_world、fusion_skirmish_init2、fusion_object_destroy、fusion_vector_init、dfb_layer_id_translated，使用字符串 "Layer Context"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_layer_context_init
// 地址：0x513e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_context_init(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;

  puVar8 = (undefined4 *)*param_2;
  iVar1 = param_2[1];
  *(undefined4 *)(param_1 + 0x1b0) = puVar8[0x33];
  uVar2 = dfb_core_world(iVar1);
  iVar1 = fusion_skirmish_init2
                    (param_1 + 0xb0,"Layer Context",uVar2,*(undefined1 *)(fusion_config + 0xc));
  if (iVar1 != 0) {
    fusion_object_destroy(param_1);
    return 0x192fa3be;
  }
  fusion_vector_init(param_1 + 0xf8,4,*(undefined4 *)(param_1 + 0x1b0));
  uVar2 = puVar8[0x11];
  uVar4 = puVar8[0x12];
  uVar6 = puVar8[0x13];
  uVar7 = puVar8[0x14];
  *(undefined4 *)(param_1 + 0xac) = *puVar8;
  *(undefined4 *)(param_1 + 0xd0) = uVar2;
  *(undefined4 *)(param_1 + 0xd4) = uVar4;
  *(undefined4 *)(param_1 + 0xd8) = uVar6;
  *(undefined4 *)(param_1 + 0xdc) = uVar7;
  uVar2 = puVar8[0x16];
  uVar4 = puVar8[0x17];
  uVar6 = puVar8[0x18];
  *(undefined4 *)(param_1 + 0xe0) = puVar8[0x15];
  *(undefined4 *)(param_1 + 0xe4) = uVar2;
  *(undefined4 *)(param_1 + 0xe8) = uVar4;
  *(undefined4 *)(param_1 + 0xec) = uVar6;
  uVar2 = puVar8[0x1a];
  uVar4 = puVar8[0x1b];
  uVar6 = puVar8[0x1c];
  *(undefined4 *)(param_1 + 0xf0) = puVar8[0x19];
  *(undefined4 *)(param_1 + 0x198) = uVar2;
  *(undefined4 *)(param_1 + 0x19c) = uVar4;
  *(undefined4 *)(param_1 + 0x1a0) = uVar6;
  iVar1 = dfb_config;
  iVar3 = dfb_layer_id_translated(param_2);
  iVar5 = puVar8[2];
  uVar2 = *(undefined4 *)(iVar3 * 0x50 + iVar1 + 0x140);
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf4) = uVar2;
  *(undefined4 *)(param_1 + 0x180) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x178) = 0;
  if (iVar5 << 0x1c < 0) {
    *(undefined4 *)(param_1 + 0x194) = 0;
  }
  else if (iVar5 << 0xb < 0) {
    *(undefined4 *)(param_1 + 0x194) = 1;
  }
  fusion_object_set_lock(param_1,param_1 + 0xb0);
  memset((void *)(param_1 + 0x110),0,100);
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0xf0);
  FUN_000510ac(param_1 + 0xac,param_1 + 0x174,param_1 + 0x140);
  *(undefined1 *)(param_1 + 0x150) = 0xff;
  *(undefined4 *)(param_1 + 0x160) = 0xffaa5500;
  fusion_object_activate(param_1);
  dfb_layer_context_lock(param_1);
  if ((param_3 != 0) && (*(int *)(*param_2 + 8) << 0x1f < 0)) {
    iVar1 = dfb_windowstack_create(param_1);
    *(int *)(param_1 + 0x1ac) = iVar1;
    if (iVar1 == 0) {
      dfb_layer_context_unlock(param_1);
      fusion_ref_down(param_1 + 0x20,0);
      direct_messages_warn("dfb_layer_context_init","layer_context.c",0x101,"out of memory");
      return 0x192fa3b2;
    }
  }
  FUN_00051018(param_1);
  CoreLayerContext_Init_Dispatch(param_2[1],param_1,param_1 + 0x1b4);
  dfb_layer_context_unlock(param_1);
  return 0;
}
