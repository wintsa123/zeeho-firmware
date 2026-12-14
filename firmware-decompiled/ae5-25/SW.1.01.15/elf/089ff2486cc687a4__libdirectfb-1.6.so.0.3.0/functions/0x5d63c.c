// 功能：实现 dfb_window_lower：处理相关业务逻辑；调用 dfb_windowstack_lock、dfb_windowstack_unlock、dfb_wm_restack_window，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_window_lower
// 地址：0x5d63c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_window_lower(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x17c);
  iVar1 = dfb_windowstack_lock(uVar3);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  iVar1 = *(int *)(param_1 + 0xb0) << 0x1c;
  if (iVar1 < 0) {
    dfb_windowstack_unlock(uVar3);
    return 0x192fa3bd;
  }
  uVar2 = dfb_wm_restack_window(param_1,param_1,0xffffffff,iVar1,param_4);
  dfb_windowstack_unlock(uVar3);
  return uVar2;
}
