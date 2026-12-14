// 功能：实现 dfb_windowstack_create：初始化、分配或创建对象并建立所需关联；调用 dfb_layer_at、fusion_shcalloc、direct_messages_warn、dfb_gfxcard_get_capabilities、dfb_wm_init_stack，使用字符串 "dfb_windowstack_create"，并访问全局量 DAT_000c0f04，根据条件分支处理。
// 名称：dfb_windowstack_create
// 地址：0x5e864
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_windowstack_create(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_34 [4];
  uint local_30;
  uint local_2c;

  iVar1 = dfb_layer_at(*(undefined4 *)(param_1 + 0xac));
  iVar2 = fusion_shcalloc(*(undefined4 *)(param_1 + 0x1b0),1,0x2ac);
  if (iVar2 == 0) {
    direct_messages_warn("dfb_windowstack_create","windowstack.c",0xcb,"out of memory");
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x1b0);
    *(undefined4 *)(iVar2 + 0x68) = 2;
    *(undefined4 *)(iVar2 + 0x6c) = 1;
    iVar6 = *(int *)(param_1 + 0xe4);
    *(undefined4 *)(iVar2 + 0xb0) = uVar5;
    *(int *)(iVar2 + 0x10) = param_1;
    *(undefined4 *)(iVar2 + 0x70) = 4;
    if (iVar6 == 4) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(dfb_config + 0x10);
      if (iVar6 == -1) {
        dfb_gfxcard_get_capabilities(auStack_34);
        iVar6 = 0;
        if (((local_30 & 0x10000) != 0) && (iVar6 = 0, (local_2c & 1) != 0)) {
          iVar6 = 2;
        }
      }
    }
    *(int *)(iVar2 + 0x78) = iVar6;
    *(undefined4 *)(iVar2 + 0x7c) = 0;
    *(undefined4 *)(iVar2 + 0x84) = 0xffffffff;
    iVar6 = dfb_wm_init_stack(iVar2);
    if (iVar6 != 0) {
      fusion_shfree(*(undefined4 *)(param_1 + 0x1b0),iVar2);
      return 0;
    }
    dfb_input_enumerate_devices(0x5e725,iVar2,7);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000c0f04);
    iVar3 = direct_calloc(1,0x10);
    iVar6 = DAT_000c0f1c;
    if (iVar3 == 0) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_error("Core/WindowStack: stack_cntr = NULL\n");
      }
    }
    else {
      *(int *)(iVar3 + 0xc) = iVar2;
      *(undefined4 *)(iVar3 + 4) = 0;
      if (iVar6 == 0) {
        *(int *)(iVar3 + 8) = iVar3;
        DAT_000c0f1c = iVar3;
      }
      else {
        iVar4 = *(int *)(iVar6 + 8);
        *(int *)(iVar3 + 8) = iVar4;
        *(int *)(iVar6 + 8) = iVar3;
        *(int *)(iVar4 + 4) = iVar3;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c0f04);
    CoreWindowStack_Init_Dispatch(*(undefined4 *)(iVar1 + 4),iVar2,iVar2 + 0xb8);
  }
  return iVar2;
}
