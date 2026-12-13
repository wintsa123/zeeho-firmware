// 功能：功能未能确认；块设备的映射路径（blk_rq_map_user），调用 import_single_range、blk_rq_map_user_iov。
// 名称：blk_rq_map_user
// 地址：0xc051e664
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_rq_map_user(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [28];

  iVar1 = import_single_range(*(uint *)(param_2 + 0x2c) >> 0x1d != 0,param_4,param_5,auStack_38,
                              auStack_30);
  if (-1 < iVar1) {
    blk_rq_map_user_iov(param_1,param_2,param_3,auStack_30,param_6);
  }
  return;
}
