// 功能：实现 dfb_window_set_opaque：设置、写入或发送数据；调用 dfb_windowstack_lock、dfb_windowstack_unlock、dfb_wm_set_window_config，操作全局量 LAB_0005dedc，根据条件分支处理，读写参数对象字段。
// 名称：dfb_window_set_opaque
// 地址：0x5de6c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_window_set_opaque(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_c0 [40];
  int local_98;
  int local_94;
  int local_90;
  int local_8c;

  uVar5 = *(undefined4 *)(param_1 + 0x17c);
  iVar1 = dfb_windowstack_lock(uVar5);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if ((*(uint *)(param_1 + 0xb0) & 8) != 0) {
    dfb_windowstack_unlock(uVar5);
    return 0x192fa3bd;
  }
  local_90 = *(int *)(param_1 + 0xc0) + -1;
  local_8c = *(int *)(param_1 + 0xc4) + -1;
  local_94 = 0;
  local_98 = local_94;
  if (param_2 != (int *)0x0) {
    iVar1 = *param_2;
    if ((((local_90 < iVar1) || (iVar2 = param_2[1], local_8c < iVar2)) ||
        (iVar6 = param_2[2], iVar6 < 0)) || (iVar4 = param_2[3], iVar4 < 0)) {
      uVar3 = 0x192fa3b0;
      goto LAB_0005dedc;
    }
    if (0 < iVar1) {
      local_98 = iVar1;
    }
    if (0 < iVar2) {
      local_94 = iVar2;
    }
    if (iVar6 < local_90) {
      local_90 = iVar6;
    }
    if (iVar4 < local_8c) {
      local_8c = iVar4;
    }
  }
  uVar3 = dfb_wm_set_window_config(param_1,auStack_c0,0x200);
LAB_0005dedc:
  dfb_windowstack_unlock(uVar5);
  return uVar3;
}
