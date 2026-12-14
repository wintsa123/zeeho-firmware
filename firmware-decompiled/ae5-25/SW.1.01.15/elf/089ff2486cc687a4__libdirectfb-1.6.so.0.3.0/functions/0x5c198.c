// 功能：实现 dfb_surface_pool_bridge_initialize：初始化、分配或创建对象并建立所需关联；调用 direct_messages_error、bridges、dfb_core_shmpool、fusion_shcalloc、direct_messages_warn，使用字符串 "Core/SurfacePoolBridge: Maximum number of bri…"，并访问全局量 DAT_000c0d98，根据条件分支处理。
// 名称：dfb_surface_pool_bridge_initialize
// 地址：0x5c198
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_pool_bridge_initialize
              (undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;

  if (DAT_000c0d98 == 4) {
    if (*direct_config << 0x1c < 0) {
      iVar4 = 0x192fa3c3;
    }
    else {
      iVar4 = 0x192fa3c3;
      direct_messages_error("Core/SurfacePoolBridge: Maximum number of bridges (%d) reached!\n");
    }
  }
  else {
    uVar1 = dfb_core_shmpool();
    iVar2 = fusion_shcalloc(uVar1,1,0x70);
    iVar4 = DAT_000c0d98;
    if (iVar2 == 0) {
      direct_messages_warn
                ("dfb_surface_pool_bridge_initialize","surface_pool_bridge.c",0x87,"out of memory");
      return 0x192fa3b2;
    }
    pcVar5 = (code *)*param_2;
    *(undefined4 *)(iVar2 + 0x68) = uVar1;
    iVar6 = DAT_000c0d98 * 4;
    *(int *)(iVar2 + 0x20) = DAT_000c0d98;
    DAT_000c0d98 = DAT_000c0d98 + 1;
    *(undefined4 **)(&DAT_000c0d88 + iVar6) = param_2;
    (&DAT_000c0d78)[iVar4] = iVar2;
    if (pcVar5 != (code *)0x0) {
      uVar3 = (*pcVar5)();
      *(undefined4 *)(iVar2 + 0x58) = uVar3;
    }
    if ((code *)param_2[1] != (code *)0x0) {
      uVar3 = (*(code *)param_2[1])();
      *(undefined4 *)(iVar2 + 0x5c) = uVar3;
    }
    if ((code *)param_2[2] != (code *)0x0) {
      uVar3 = (*(code *)param_2[2])();
      *(undefined4 *)(iVar2 + 0x60) = uVar3;
    }
    if (*(int *)(iVar2 + 0x58) != 0) {
      iVar4 = fusion_shcalloc(*(undefined4 *)(iVar2 + 0x68),1);
      *(int *)(iVar2 + 100) = iVar4;
      if (iVar4 == 0) {
        iVar4 = 0x192fa3b2;
        direct_messages_warn("init_bridge","surface_pool_bridge.c",0x1f7,"out of memory");
        iVar6 = *(int *)(iVar2 + 0x20);
        goto LAB_0005c262;
      }
    }
    if (*(int *)(iVar2 + 0x5c) != 0) {
      iVar6 = *(int *)(iVar2 + 0x20);
      iVar4 = direct_calloc(1);
      *(int *)(&DAT_000c0d68 + iVar6 * 4) = iVar4;
      if (iVar4 == 0) {
        iVar4 = 0x192fa3b2;
        fusion_shfree(*(undefined4 *)(iVar2 + 0x68),*(undefined4 *)(iVar2 + 100));
        direct_messages_warn("init_bridge","surface_pool_bridge.c",0x1ff,"out of memory");
        iVar6 = *(int *)(iVar2 + 0x20);
        goto LAB_0005c262;
      }
    }
    iVar4 = (*(code *)param_2[3])
                      (param_1,iVar2,*(undefined4 *)(iVar2 + 100),
                       *(undefined4 *)(&DAT_000c0d68 + *(int *)(iVar2 + 0x20) * 4),param_3,
                       iVar2 + 0x24);
    if (iVar4 != 0) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar4,"Core/SurfacePoolBridge: Initializing \'%s\' failed!\n",iVar2 + 0x28);
      }
      iVar6 = *(int *)(iVar2 + 0x20);
      if (*(int *)(&DAT_000c0d68 + iVar6 * 4) != 0) {
        direct_free();
        iVar6 = *(int *)(iVar2 + 0x20);
        *(undefined4 *)(&DAT_000c0d68 + iVar6 * 4) = 0;
      }
      if (*(int *)(iVar2 + 100) != 0) {
        fusion_shfree(*(undefined4 *)(iVar2 + 0x68));
        iVar6 = *(int *)(iVar2 + 0x20);
        *(undefined4 *)(iVar2 + 100) = 0;
      }
LAB_0005c262:
      *(undefined4 *)(&DAT_000c0d88 + iVar6 * 4) = 0;
      DAT_000c0d98 = DAT_000c0d98 + -1;
      (&DAT_000c0d78)[iVar6] = 0;
      fusion_shfree(uVar1,iVar2);
      return iVar4;
    }
    uVar1 = dfb_core_world(param_1);
    fusion_skirmish_init2(iVar2 + 4,iVar2 + 0x28,uVar1,*(undefined1 *)(fusion_config + 0xc));
    FUN_0005c134(iVar2 + 0x54);
    *param_4 = iVar2;
    iVar4 = 0;
  }
  return iVar4;
}
