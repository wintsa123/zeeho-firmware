// 功能：实现 rtnl_link_vlan_set_egress_map：设置、写入或发送数据；调用 realloc，操作全局量 DAT_00071ba8、LAB_0003ce18，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_vlan_set_egress_map
// 地址：0x3cdcc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vlan_set_egress_map(int param_1,undefined4 param_2,uint param_3)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ba8) {
    return 0xfffffff6;
  }
  if (7 < param_3) {
    return 0xfffffff9;
  }
  uVar3 = *(uint *)(iVar5 + 0x30);
  uVar2 = *(uint *)(iVar5 + 0x34);
  if (uVar3 < uVar2) {
    pvVar1 = *(void **)(iVar5 + 0x38);
LAB_0003ce18:
    uVar2 = *(uint *)(iVar5 + 0x3c);
    *(undefined4 *)((int)pvVar1 + uVar3 * 8) = param_2;
    *(uint *)((int)pvVar1 + uVar3 * 8 + 4) = param_3;
    *(uint *)(iVar5 + 0x30) = uVar3 + 1;
    *(uint *)(iVar5 + 0x3c) = uVar2 | 8;
    return 0;
  }
  uVar4 = uVar2 + 1 + (uVar2 >> 1);
  if (uVar2 <= uVar4) {
    if (((uVar4 & 0xe0000000) == 0) &&
       (pvVar1 = realloc(*(void **)(iVar5 + 0x38),uVar4 * 8), pvVar1 != (void *)0x0)) {
      uVar3 = *(uint *)(iVar5 + 0x30);
      *(uint *)(iVar5 + 0x34) = uVar4 & 0x1fffffff;
      *(void **)(iVar5 + 0x38) = pvVar1;
      goto LAB_0003ce18;
    }
  }
  return 0xfffffffb;
}
