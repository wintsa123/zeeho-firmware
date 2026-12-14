// 功能：实现 _dfb_windowstack_inputdevice_listener：处理相关业务逻辑；调用 fusion_ref_stat、fusion_ref_up、FUN_0005eba0、dfb_windowstack_lock、fusion_ref_down，使用字符串 "Core/WindowStack: Failed to add dispatch clea…"，并访问全局量 LAB_0005ecd4，根据条件分支处理。
// 名称：_dfb_windowstack_inputdevice_listener
// 地址：0x5ec24
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 _dfb_windowstack_inputdevice_listener(void *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_24 [2];

  local_24[0] = 0;
  iVar1 = fusion_ref_stat(*(int *)(param_2 + 0x10) + 0x20,local_24);
  if (((iVar1 != 0) || (local_24[0] == 0)) ||
     (iVar1 = fusion_ref_up(*(int *)(param_2 + 0x10) + 0x20,0), iVar1 != 0)) {
    return 1;
  }
  if ((*(int *)((int)param_1 + 4) != 5) || (uVar3 = *(uint *)((int)param_1 + 0x34), 1 < uVar3)) {
    FUN_0005eba0(param_2);
    iVar1 = dfb_windowstack_lock(param_2);
    if (iVar1 != 0) {
      fusion_ref_down(*(int *)(param_2 + 0x10) + 0x20,0);
      return 1;
    }
    iVar1 = dfb_layer_context_active(*(undefined4 *)(param_2 + 0x10));
    if (iVar1 != 0) {
      dfb_wm_process_input(param_2,param_1);
    }
    dfb_windowstack_unlock(param_2);
    if (*(int *)(param_2 + 0xd0) == 0) {
      fusion_ref_down(*(int *)(param_2 + 0x10) + 0x20);
      return 0;
    }
    return 0;
  }
  if (((*(int *)(param_2 + 0xd8) != 0) && (*(int *)(param_2 + 0xdc) != *(int *)((int)param_1 + 8)))
     || ((*(int *)(param_2 + 0x1c4) != 0 &&
         (*(int *)(param_2 + 0x1c8) != *(int *)((int)param_1 + 8))))) {
    FUN_0005eba0(param_2);
    if (*(int *)((int)param_1 + 4) != 5) goto LAB_0005ecd4;
    uVar3 = *(uint *)((int)param_1 + 0x34);
  }
  if (uVar3 == 0) {
    uVar3 = *(uint *)((int)param_1 + 0xc);
    if ((uVar3 & 2) == 0) {
      iVar1 = 0;
      if (*(int *)(param_2 + 0xd8) != 0) {
        iVar1 = *(int *)(param_2 + 0x110);
      }
      memcpy((void *)(param_2 + 0xd4),param_1,0xec);
      *(uint *)(param_2 + 0xe0) = uVar3 & 0xfffff7ff;
      *(int *)(param_2 + 0x110) = *(int *)(param_2 + 0x110) + iVar1;
    }
    else {
      memcpy((void *)(param_2 + 0xd4),param_1,0xec);
      *(uint *)(param_2 + 0xe0) = uVar3 & 0xfffff7ff;
    }
  }
  else if (uVar3 == 1) {
    uVar3 = *(uint *)((int)param_1 + 0xc);
    if ((uVar3 & 2) == 0) {
      iVar1 = 0;
      if (*(int *)(param_2 + 0x1c4) != 0) {
        iVar1 = *(int *)(param_2 + 0x1fc);
      }
      memcpy((void *)(param_2 + 0x1c0),param_1,0xec);
      *(uint *)(param_2 + 0x1cc) = uVar3 & 0xfffff7ff;
      *(int *)(param_2 + 0x1fc) = *(int *)(param_2 + 0x1fc) + iVar1;
    }
    else {
      memcpy((void *)(param_2 + 0x1c0),param_1,0xec);
      *(uint *)(param_2 + 0x1cc) = uVar3 & 0xfffff7ff;
    }
  }
LAB_0005ecd4:
  if (*(int *)(param_2 + 0xd0) == 0) {
    uVar2 = dfb_core_world(core_dfb);
    iVar1 = fusion_dispatch_cleanup_add(uVar2,0x5ec0d,param_2,param_2 + 0xd0);
    if (iVar1 == 0) {
      return 0;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror(iVar1,"Core/WindowStack: Failed to add dispatch cleanup!\n");
    }
  }
  fusion_ref_down(*(int *)(param_2 + 0x10) + 0x20,0);
  return 0;
}
