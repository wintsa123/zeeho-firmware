// 功能：实现 dfb_window_change_stacking：处理相关业务逻辑；调用 dfb_windowstack_lock、dfb_windowstack_unlock、dfb_wm_set_window_config，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_window_change_stacking
// 地址：0x5d598
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_window_change_stacking(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_b8 [20];
  undefined4 local_a4;

  uVar3 = *(undefined4 *)(param_1 + 0x17c);
  iVar1 = dfb_windowstack_lock(uVar3);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if (*(int *)(param_1 + 0xb0) << 0x1c < 0) {
    dfb_windowstack_unlock(uVar3);
    return 0x192fa3bd;
  }
  local_a4 = param_2;
  uVar2 = dfb_wm_set_window_config(param_1,auStack_b8,8);
  dfb_windowstack_unlock(uVar3);
  return uVar2;
}
