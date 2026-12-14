// 功能：处理邻居子系统收到本网段报文事件：查找目标邻居，不存在时创建，若提供 lladdr 则调用 neigh_update 把状态更新为 NUD_STALE，返回带引用的邻居或 NULL。
// 名称：neigh_event_ns
// 地址：0xc06313cc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint neigh_event_ns(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;

  if ((param_2 == 0) && (*(char *)(param_4 + 0x17f) != '\0')) {
    uVar1 = neigh_lookup(param_1,param_3,param_4);
  }
  else {
    uVar1 = neigh_lookup(param_1,param_3,param_4);
    if (uVar1 != 0) goto LAB_c0631406;
    uVar1 = __neigh_create(param_1,param_3,param_4,1);
    if (0xfffff000 < uVar1) {
      return 0;
    }
  }
  if (uVar1 == 0) {
    return 0;
  }
LAB_c0631406:
  neigh_update(uVar1,param_2,4,1);
  return uVar1;
}
