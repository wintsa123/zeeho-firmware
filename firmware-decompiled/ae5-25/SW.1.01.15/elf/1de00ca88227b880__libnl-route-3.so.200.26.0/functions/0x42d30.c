// 功能：实现 rtnl_route_nh_compare：检查条件或比较数据并返回判断结果；调用 nl_addr_cmp、FUN_00043500，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_route_nh_compare
// 地址：0x42d30
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_route_nh_compare(byte *param_1,byte *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if ((param_3 & 4) != 0) {
    if ((int)((*(uint *)(param_1 + 0xc) ^ *(uint *)(param_2 + 0xc)) << 0x1d) < 0) {
      uVar2 = 4;
    }
    else {
      uVar2 = 0;
      if ((*(uint *)(param_1 + 0xc) & *(uint *)(param_2 + 0xc) & 4) != 0) {
        if (*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) {
          uVar2 = 0;
        }
        else {
          uVar2 = 4;
        }
      }
    }
  }
  if ((int)(param_3 << 0x1e) < 0) {
    if (((int)((*(uint *)(param_1 + 0xc) ^ *(uint *)(param_2 + 0xc)) << 0x1e) < 0) ||
       (((int)((*(uint *)(param_1 + 0xc) & *(uint *)(param_2 + 0xc)) << 0x1e) < 0 &&
        (param_1[2] != param_2[2])))) {
      uVar2 = uVar2 | 2;
    }
  }
  if ((int)(param_3 << 0x1b) < 0) {
    if (((int)((*(uint *)(param_1 + 0xc) ^ *(uint *)(param_2 + 0xc)) << 0x1b) < 0) ||
       (((int)((*(uint *)(param_1 + 0xc) & *(uint *)(param_2 + 0xc)) << 0x1b) < 0 &&
        (*(int *)(param_1 + 0x18) != *(int *)(param_2 + 0x18))))) {
      uVar2 = uVar2 | 0x10;
    }
  }
  if ((int)(param_3 << 0x1c) < 0) {
    if (((int)((*(uint *)(param_1 + 0xc) ^ *(uint *)(param_2 + 0xc)) << 0x1c) < 0) ||
       (((int)((*(uint *)(param_1 + 0xc) & *(uint *)(param_2 + 0xc)) << 0x1c) < 0 &&
        (iVar1 = nl_addr_cmp(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_2 + 8)), iVar1 != 0)
        ))) {
      uVar2 = uVar2 | 8;
    }
  }
  if ((int)(param_3 << 0x1a) < 0) {
    if (((int)((*(uint *)(param_1 + 0xc) ^ *(uint *)(param_2 + 0xc)) << 0x1a) < 0) ||
       (((int)((*(uint *)(param_1 + 0xc) & *(uint *)(param_2 + 0xc)) << 0x1a) < 0 &&
        (iVar1 = nl_addr_cmp(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_2 + 0x1c)),
        iVar1 != 0)))) {
      uVar2 = uVar2 | 0x20;
    }
  }
  if ((int)(param_3 << 0x19) < 0) {
    if (((int)((*(uint *)(param_1 + 0xc) ^ *(uint *)(param_2 + 0xc)) << 0x19) < 0) ||
       (((int)((*(uint *)(param_1 + 0xc) & *(uint *)(param_2 + 0xc)) << 0x19) < 0 &&
        (iVar1 = nl_addr_cmp(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0x20)),
        iVar1 != 0)))) {
      uVar2 = uVar2 | 0x40;
    }
  }
  if ((int)(param_3 << 0x18) < 0) {
    if (((int)((*(uint *)(param_1 + 0xc) ^ *(uint *)(param_2 + 0xc)) << 0x18) < 0) ||
       (((int)((*(uint *)(param_1 + 0xc) & *(uint *)(param_2 + 0xc)) << 0x18) < 0 &&
        (iVar1 = FUN_00043500(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_2 + 0x24)),
        iVar1 != 0)))) {
      uVar2 = uVar2 | 0x80;
    }
  }
  if (param_4 == 0) {
    if (-1 < (int)(param_3 << 0x1f)) {
      return uVar2;
    }
    if (-1 < (int)((*(uint *)(param_1 + 0xc) ^ *(uint *)(param_2 + 0xc)) << 0x1f)) {
      if (-1 < (int)((*(uint *)(param_1 + 0xc) & *(uint *)(param_2 + 0xc)) << 0x1f)) {
        return uVar2;
      }
      if (*param_1 == *param_2) {
        return uVar2;
      }
    }
  }
  else {
    if (-1 < (int)(param_3 << 0x1f)) {
      return uVar2;
    }
    if (-1 < (int)((*(uint *)(param_1 + 0xc) ^ *(uint *)(param_2 + 0xc)) << 0x1f)) {
      if (-1 < (int)((*(uint *)(param_1 + 0xc) & *(uint *)(param_2 + 0xc)) << 0x1f)) {
        return uVar2;
      }
      if (((*param_1 ^ *param_2) & param_2[1]) == 0) {
        return uVar2;
      }
    }
  }
  return uVar2 | 1;
}
