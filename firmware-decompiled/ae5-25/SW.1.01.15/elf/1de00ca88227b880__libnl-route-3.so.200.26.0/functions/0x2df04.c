// 功能：实现 rtnl_link_build_add_request：设置、写入或发送数据；调用 FUN_0002dda0，读写参数对象字段。
// 名称：rtnl_link_build_add_request
// 地址：0x2df04
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_build_add_request(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_28;
  undefined2 local_27;
  undefined1 local_25;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_24 = *(undefined4 *)(param_1 + 0x40);
  local_20 = *(undefined4 *)(param_1 + 0x44);
  uStack_1c = *(undefined4 *)(param_1 + 0x2b0);
  local_28 = (undefined1)*(undefined4 *)(param_1 + 0x38);
  local_25 = 0;
  local_27 = 0;
  FUN_0002dda0(0x10,&local_28,param_1,param_2,param_3);
  return;
}
