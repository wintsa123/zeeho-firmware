// 功能：调用 memset 按字节填充内存。
// 名称：_clear_cam_entry
// 地址：0x3df00
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _clear_cam_entry(undefined4 param_1,undefined4 param_2)

{
  undefined2 local_36;
  undefined1 auStack_34 [30];
  undefined2 local_16;
  undefined4 local_14;

  local_16 = 0;
  local_14 = 0;
  local_36 = 0;
  memset(auStack_34,0,0x1e);
  rtw_sec_write_cam_ent(param_1,param_2,0,&local_16,&local_36);
  return;
}
