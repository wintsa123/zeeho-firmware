// 功能：功能未能确认；可见对 dfb_windowstack_lock、dfb_windowstack_unlock 的调用。
// 名称：dfb_windowstack_cursor_set_shape
// 地址：0x5f1cc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_windowstack_cursor_set_shape(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_bc;
  int local_b8;
  int local_b4;
  undefined4 local_b0;

  if (*(char *)(dfb_config + 0x81) != '\0') {
    return 0;
  }
  iVar1 = dfb_windowstack_lock(param_1,&__DT_PLTGOT);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 0) {
    iVar1 = FUN_0005e5f4(param_1,*(undefined4 *)(param_2 + 0xd0),*(undefined4 *)(param_2 + 0xd4));
    if (iVar1 != 0) {
      dfb_windowstack_unlock(param_1);
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x50);
    uVar4 = 0x40;
  }
  else if ((*(int *)(param_1 + 0x40) == *(int *)(param_2 + 0xd0)) &&
          (*(int *)(param_1 + 0x44) == *(int *)(param_2 + 0xd4))) {
    uVar4 = 0x40;
  }
  else {
    local_b0 = 0x418c04;
    local_bc = 3;
    local_b8 = *(int *)(param_2 + 0xd0);
    local_b4 = *(int *)(param_2 + 0xd4);
    dfb_surface_reconfig(iVar1,&local_bc);
    uVar4 = 0x60;
    uVar3 = *(undefined4 *)(param_2 + 0xd4);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0xd0);
    *(undefined4 *)(param_1 + 0x44) = uVar3;
  }
  if ((*(int *)(param_1 + 0x48) != param_3) || (*(int *)(param_1 + 0x4c) != param_4)) {
    uVar4 = uVar4 | 0x10;
    *(int *)(param_1 + 0x48) = param_3;
    *(int *)(param_1 + 0x4c) = param_4;
  }
  dfb_gfx_copy(param_2,iVar1,0);
  iVar2 = *(int *)(param_1 + 0x34);
  *(uint *)(iVar1 + 0xe0) =
       *(uint *)(iVar1 + 0xe0) & 0xffffefff | *(uint *)(param_2 + 0xe0) & 0x1000;
  if (iVar2 != 0) {
    dfb_wm_update_cursor(param_1,uVar4);
  }
  dfb_windowstack_unlock(param_1);
  return 0;
}
