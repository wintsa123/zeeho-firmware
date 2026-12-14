// 功能：实现 dfb_surface_pool_deallocate：处理相关业务逻辑；调用 fusion_skirmish_prevail、printf、FUN_0005ab9c、direct_messages_derror、fusion_skirmish_dismiss，使用字符串 "%s, dealloc size = %d, DFB usage = %d, GPU us…"，并访问全局量 DAT_000c0cf8，根据条件分支处理。
// 名称：dfb_surface_pool_deallocate
// 地址：0x5b720
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_pool_deallocate(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  if (*(int *)(param_2 + 0xd8) << 0x12 < 0) {
    return 0;
  }
  iVar4 = param_1 + 4;
  iVar3 = *(int *)(&DAT_000c0cf8 + *(int *)(param_1 + 0x20) * 4);
  iVar1 = fusion_skirmish_prevail(iVar4);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if (DAT_000c0d54 != '\0') {
    DAT_000c0d4c = DAT_000c0d4c - *(int *)(param_2 + 0xd0);
    DAT_000c0d60 = DAT_000c0d60 + *(int *)(param_2 + 0x148) * *(int *)(param_2 + 0x144) * -4;
    printf("%s, dealloc size = %d, DFB usage = %d, GPU usage = %d, difference = %d\n",
           "dfb_surface_pool_deallocate",*(int *)(param_2 + 0xd0),DAT_000c0d60,DAT_000c0d4c,
           DAT_000c0d4c - DAT_000c0d60);
    FUN_0005ab9c();
  }
  iVar1 = (**(code **)(iVar3 + 0x24))
                    (param_1,*(undefined4 *)(param_1 + 0xcc),
                     *(undefined4 *)(&DAT_000c0cb8 + *(int *)(param_1 + 0x20) * 4),
                     *(undefined4 *)(param_2 + 0xc0),param_2,*(undefined4 *)(param_2 + 0xcc));
  if (iVar1 != 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror(iVar1,"Core/SurfacePool: Could not deallocate buffer!\n");
    }
    fusion_skirmish_dismiss(iVar4);
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0xd8) + -1;
  if (-1 < iVar1) {
    piVar2 = (int *)(*(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd8) * 4);
    do {
      piVar2 = piVar2 + -1;
      if (param_2 == *piVar2) goto LAB_0005b7be;
      bVar5 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar5);
  }
  iVar1 = -0x20000000;
LAB_0005b7be:
  fusion_vector_remove(param_1 + 0xd0,iVar1);
  *(uint *)(param_2 + 0xd8) = *(uint *)(param_2 + 0xd8) | 0x2000;
  fusion_skirmish_dismiss(iVar4);
  return 0;
}
