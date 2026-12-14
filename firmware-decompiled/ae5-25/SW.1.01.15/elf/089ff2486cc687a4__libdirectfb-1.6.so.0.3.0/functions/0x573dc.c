// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 Core_Resource_RemoveSurface、CoreSurface_Deinit_Dispatch、fusion_skirmish_prevail、dfb_surface_notify、dfb_surface_dispatch_event，使用字符串 "surface_destructor DIE !!!"，并访问全局量 LAB_00057458，根据条件分支处理。
// 名称：FUN_000573dc
// 地址：0x573dc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000573dc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = param_1 + 0xac;
  Core_Resource_RemoveSurface();
  CoreSurface_Deinit_Dispatch(param_1 + 0x20c);
  fusion_skirmish_prevail(iVar4);
  *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) | 1;
  dfb_surface_notify(param_1,8);
  dfb_surface_dispatch_event(param_1,1);
  if (*(int *)(param_1 + 0x1e8) != 0) {
    fusion_reactor_detach_global(*(undefined4 *)(*(int *)(param_1 + 0x1e8) + 0x80),param_1 + 0x1ec);
    iVar1 = *(int *)(param_1 + 0x1e8);
    *(undefined4 *)(param_1 + 0x1e8) = 0;
    fusion_ref_down(iVar1 + 0x20,1);
  }
  if (*(int *)(param_1 + 0xe0) << 0xe < 0) {
    iVar2 = *(int *)(param_1 + 0x1c8);
    iVar1 = param_1 + 0x198;
    *(int *)(param_1 + 0x194) = iVar1;
    if (0 < iVar2) {
      iVar5 = 2;
      goto LAB_00057458;
    }
    do {
      iVar1 = param_1 + 0x1b0;
      iVar5 = 1;
      *(int *)(param_1 + 0x194) = iVar1;
      if (iVar2 < 1) break;
LAB_00057458:
      iVar3 = 0;
      do {
        iVar6 = iVar3 * 4;
        if (*(int *)(iVar1 + iVar3 * 4) == 0) {
          puts("surface_destructor DIE !!!");
        }
        else {
          dfb_surface_buffer_decouple();
        }
        iVar2 = *(int *)(param_1 + 0x1c8);
        iVar3 = iVar3 + 1;
        iVar1 = *(int *)(param_1 + 0x194);
        *(undefined4 *)(iVar1 + iVar6) = 0;
      } while (iVar3 < iVar2);
    } while (iVar5 != 1);
  }
  else {
    iVar1 = param_1 + 0x198;
    *(int *)(param_1 + 0x194) = iVar1;
    if (0 < *(int *)(param_1 + 0x1c8)) {
      iVar5 = 1;
      goto LAB_00057458;
    }
  }
  *(int *)(param_1 + 0x194) = param_1 + 0x198;
  if (*(int *)(param_1 + 0x208) != 0) {
    dfb_system_surface_data_destroy(param_1);
    fusion_shfree(*(undefined4 *)(param_1 + 0x204),*(undefined4 *)(param_1 + 0x208));
    *(undefined4 *)(param_1 + 0x208) = 0;
  }
  fusion_skirmish_dismiss(iVar4);
  fusion_vector_destroy(param_1 + 0x224);
  fusion_skirmish_destroy(iVar4);
  fusion_object_destroy(param_1);
  return;
}
