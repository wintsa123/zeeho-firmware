// 功能：实现 dfb_window_change_grab：处理相关业务逻辑；调用 dfb_windowstack_lock、dfb_windowstack_unlock、dfb_wm_ungrab、dfb_wm_grab，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_window_change_grab
// 地址：0x5dff0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_window_change_grab(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_24 [4];

  uVar3 = *(undefined4 *)(param_1 + 0x17c);
  iVar1 = dfb_windowstack_lock(uVar3);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if (*(int *)(param_1 + 0xb0) << 0x1c < 0) {
    dfb_windowstack_unlock(uVar3);
    uVar2 = 0x192fa3bd;
  }
  else {
    local_24[0] = param_2;
    if (param_3 == 0) {
      uVar2 = dfb_wm_ungrab();
    }
    else {
      uVar2 = dfb_wm_grab(param_1,local_24);
    }
    dfb_windowstack_unlock(uVar3);
  }
  return uVar2;
}
