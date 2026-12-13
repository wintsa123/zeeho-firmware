// 功能：功能未能确认；可见对 will_become_orphaned_pgrp、__kill_pgrp_info 的调用。
// 名称：kill_orphaned_pgrp
// 地址：0xc041f6b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void kill_orphaned_pgrp(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_1 + 0x208);
  iVar3 = *(int *)(*piVar2 + 0x230);
  if (param_2 == 0) {
    param_2 = *(int *)(param_1 + 0x1f0);
  }
  else {
    param_1 = 0;
  }
  if (((*(int *)(*(int *)(param_2 + 0x208) + 0x230) != iVar3) &&
      (*(int *)(*piVar2 + 0x23c) == *(int *)(*(int *)(param_2 + 0x208) + 0x23c))) &&
     (iVar1 = will_become_orphaned_pgrp(iVar3,param_1), iVar1 != 0 && iVar3 != 0)) {
    for (piVar2 = *(int **)(iVar3 + 0xc); (piVar2 != (int *)0x0 && (piVar2 != (int *)0x228));
        piVar2 = (int *)*piVar2) {
      if (*(int *)(piVar2[0x44] + 0x40) << 0x1f < 0) {
        __kill_pgrp_info(1,1,iVar3);
        __kill_pgrp_info(0x12,1,iVar3,param_4);
        return;
      }
    }
  }
  return;
}
