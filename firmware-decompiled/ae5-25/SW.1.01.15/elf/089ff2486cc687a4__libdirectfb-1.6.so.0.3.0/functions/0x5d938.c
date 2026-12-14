// 功能：实现 dfb_window_set_bounds：设置、写入或发送数据；调用 dfb_windowstack_lock、dfb_windowstack_unlock、dfb_wm_set_window_config、FUN_0005cb50，操作全局量 LAB_0005d9be、LAB_0005d992，根据条件分支处理，包含循环遍历。
// 名称：dfb_window_set_bounds
// 地址：0x5d938
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_window_set_bounds(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int local_c8;
  int iStack_c4;
  int local_c0;
  int local_bc;

  uVar2 = *(undefined4 *)(param_1 + 0x17c);
  iVar1 = dfb_windowstack_lock(uVar2);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if ((*(uint *)(param_1 + 0xb0) & 8) != 0) {
    dfb_windowstack_unlock(uVar2);
    return 0x192fa3bd;
  }
  local_c8 = param_2;
  iStack_c4 = param_3;
  local_c0 = param_4;
  if (*(int *)(param_1 + 0x1a0) == 0) {
    local_bc = param_5;
    if ((*(int *)(param_1 + 0xb8) != param_2) || (*(int *)(param_1 + 0xbc) != param_3)) {
      iVar1 = dfb_wm_set_window_config(param_1,&local_c8,3);
      if (iVar1 != 0) goto LAB_0005d9be;
      iVar1 = *(int *)(param_1 + 0x19c);
      if (iVar1 != 0) {
        do {
          FUN_0005cb50(*(undefined4 *)(iVar1 + 0xc),
                       *(int *)(param_1 + 0xb8) + *(int *)(iVar1 + 0x10),
                       *(int *)(iVar1 + 0x14) + *(int *)(param_1 + 0xbc));
          iVar1 = *(int *)(iVar1 + 4);
        } while (iVar1 != 0);
        dfb_windowstack_unlock(uVar2);
        return 0;
      }
      goto LAB_0005d992;
    }
  }
  else if (*(int *)(param_1 + 0xbc) != param_3 || *(int *)(param_1 + 0xb8) != param_2) {
    dfb_windowstack_unlock(uVar2);
    return 0x192fa3ad;
  }
  local_bc = param_5;
  if (((*(int *)(param_1 + 0xc0) != param_4) || (*(int *)(param_1 + 0xc4) != param_5)) &&
     (iVar1 = dfb_wm_set_window_config(param_1,&local_c8,3), iVar1 != 0)) {
LAB_0005d9be:
    dfb_windowstack_unlock(uVar2);
    return iVar1;
  }
LAB_0005d992:
  dfb_windowstack_unlock(uVar2);
  return 0;
}
