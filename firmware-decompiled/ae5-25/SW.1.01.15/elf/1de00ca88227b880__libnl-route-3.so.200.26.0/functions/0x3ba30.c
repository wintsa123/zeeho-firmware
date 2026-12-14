// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl_link_has_vf_list、rtnl_link_vf_alloc、memcpy、nl_addr_clone、rtnl_link_vf_put，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003ba30
// 地址：0x3ba30
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0003ba30(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *__dest;
  int iVar3;
  undefined4 uVar4;
  void *__dest_00;
  int *__src;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  void *__src_00;
  bool bVar9;
  undefined4 *local_2c [2];

  local_2c[0] = (undefined4 *)0x0;
  iVar1 = rtnl_link_has_vf_list(param_2);
  if (iVar1 != 0) {
    piVar2 = (int *)rtnl_link_vf_alloc();
    *(int **)(param_1 + 0x3c8) = piVar2;
    if (piVar2 == (int *)0x0) {
      return -5;
    }
    piVar8 = *(int **)(param_2 + 0x3c8);
    __src = (int *)*piVar8;
    if (piVar8 != __src) {
      piVar7 = (int *)*__src;
      do {
        __dest = (int *)rtnl_link_vf_alloc();
        if (__dest == (int *)0x0) {
          return -5;
        }
        memcpy(__dest,__src,0x80);
        iVar1 = __src[3];
        if (iVar1 << 0x1e < 0) {
          iVar3 = nl_addr_clone(__src[0xb]);
          if (iVar3 == 0) {
            rtnl_link_vf_put(__dest);
            return -5;
          }
          iVar1 = __src[3];
          __dest[0xb] = iVar3;
        }
        if (iVar1 << 0x1d < 0) {
          puVar5 = (undefined4 *)__src[0x1f];
          __src_00 = (void *)puVar5[2];
          iVar1 = rtnl_link_vf_vlan_alloc(local_2c,puVar5[1]);
          if (iVar1 < 0) {
            rtnl_link_vf_put(__dest);
            return iVar1;
          }
          uVar4 = puVar5[1];
          uVar6 = puVar5[2];
          *local_2c[0] = *puVar5;
          local_2c[0][1] = uVar4;
          __dest_00 = (void *)local_2c[0][2];
          local_2c[0][2] = uVar6;
          memcpy(__dest_00,__src_00,local_2c[0][1] << 2);
          __dest[0x1f] = (int)local_2c[0];
        }
        iVar1 = *piVar2;
        bVar9 = piVar8 != piVar7;
        *piVar2 = (int)__dest;
        __dest[1] = (int)piVar2;
        *(int **)(iVar1 + 4) = __dest;
        *__dest = iVar1;
        piVar2 = __dest;
        __src = piVar7;
        piVar7 = (int *)*piVar7;
      } while (bVar9);
    }
  }
  return 0;
}
