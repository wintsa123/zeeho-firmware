// 功能：实现 dfb_window_set_color：设置、写入或发送数据；调用 dfb_windowstack_lock、dfb_windowstack_unlock、dfb_wm_set_window_config，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_window_set_color
// 地址：0x5dcac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_window_set_color(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cStack_bb;
  char cStack_ba;
  char cStack_b9;
  undefined1 auStack_b8 [32];
  uint local_98;

  uVar3 = *(undefined4 *)(param_1 + 0x17c);
  iVar1 = dfb_windowstack_lock(uVar3);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if ((*(uint *)(param_1 + 0xb0) & 8) != 0) {
    dfb_windowstack_unlock(uVar3);
    return 0x192fa3bd;
  }
  if (((((param_2 & 0xff) == (uint)*(byte *)(param_1 + 0xd8)) &&
       (cStack_bb = (char)(param_2 >> 8), cStack_bb == *(char *)(param_1 + 0xd9))) &&
      (cStack_ba = (char)(param_2 >> 0x10), cStack_ba == *(char *)(param_1 + 0xda))) &&
     (cStack_b9 = (char)(param_2 >> 0x18), cStack_b9 == *(char *)(param_1 + 0xdb))) {
    uVar2 = 0;
  }
  else {
    local_98 = param_2;
    uVar2 = dfb_wm_set_window_config(param_1,auStack_b8,0x400);
  }
  dfb_windowstack_unlock(uVar3);
  return uVar2;
}
