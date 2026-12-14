// 功能：percpu_pagelist_fraction 的 sysctl 处理器：写入后遍历节点与 zone，调用 pageset_set_high_and_batch 调整每 CPU 页列表高水位与批量。
// 名称：percpu_pagelist_fraction_sysctl_handler
// 地址：0xc046850c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint percpu_pagelist_fraction_sysctl_handler
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  mutex_lock(&DAT_c08187ec);
  iVar2 = _DAT_c0842320;
  uVar1 = proc_dointvec_minmax(param_1,param_2,param_3,param_4,param_5);
  uVar3 = uVar1 >> 0x1f;
  if (param_2 == 0) {
    uVar3 = 1;
  }
  if (uVar3 == 0) {
    if (_DAT_c0842320 == 0 || 7 < _DAT_c0842320) {
      if (iVar2 != _DAT_c0842320) {
        for (iVar2 = first_online_pgdat(); iVar2 != 0; iVar2 = next_zone(iVar2)) {
          while (*(int *)(iVar2 + 0x30) == 0) {
            iVar2 = next_zone();
            if (iVar2 == 0) goto LAB_c0468582;
          }
          pageset_set_high_and_batch(iVar2,*(undefined4 *)(iVar2 + 0x1c));
        }
      }
    }
    else {
      uVar1 = 0xffffffea;
      _DAT_c0842320 = iVar2;
    }
  }
LAB_c0468582:
  mutex_unlock(&DAT_c08187ec);
  return uVar1;
}
