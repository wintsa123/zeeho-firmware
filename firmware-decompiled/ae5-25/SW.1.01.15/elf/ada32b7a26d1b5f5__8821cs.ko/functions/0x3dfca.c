// 功能：写入 cam_from_cache。
// 名称：write_cam_from_cache
// 地址：0x3dfca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void write_cam_from_cache(int param_1,int param_2)

{
  int iVar1;
  undefined1 *local_30 [2];
  undefined2 local_28;
  undefined1 auStack_26 [6];
  undefined1 auStack_20 [20];

  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(((uint)local_30 & 0xffffe000) + 4) = *(int *)(((uint)local_30 & 0xffffe000) + 4) + 0x200;
  _rtw_memcpy(&local_28,param_2 * 0x18 + iVar1 + 0x36c);
  __local_bh_enable_ip(0x3dff6,0x200);
  local_30[0] = auStack_20;
  rtw_sec_write_cam_ent(param_1,param_2,local_28,auStack_26);
  return;
}
