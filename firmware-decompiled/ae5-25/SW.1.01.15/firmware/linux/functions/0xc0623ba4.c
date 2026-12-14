// 功能：默认 L2 上层邻居构造：遍历设备的 lower 邻接项，调用每个 lower 设备的 ndo_neigh_construct 回调；若某个回调失败，则对已成功项反向调用 ndo_neigh_destroy 回滚并返回错误码。
// 名称：netdev_default_l2upper_neigh_construct
// 地址：0xc0623ba4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int netdev_default_l2upper_neigh_construct
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r2;
  int *piVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;

  piVar1 = (int *)(param_1 + 0x6c);
  piVar4 = (int *)*piVar1;
  if (piVar1 != piVar4) {
    piVar6 = (int *)*piVar4;
    iVar7 = piVar4[-3];
    while (iVar7 != 0) {
      pcVar5 = *(code **)(*(int *)(iVar7 + 0x130) + 0xa0);
      if ((pcVar5 != (code *)0x0) &&
         (iVar2 = (*pcVar5)(iVar7,param_2,param_3,pcVar5,param_4), param_3 = extraout_r2, iVar2 != 0
         )) {
        piVar4 = *(int **)(param_1 + 0x6c);
        if (piVar1 == piVar4) {
          return iVar2;
        }
        iVar3 = piVar4[-3];
        piVar4 = (int *)*piVar4;
        if (iVar3 == 0 || iVar3 == iVar7) {
          return iVar2;
        }
        while( true ) {
          pcVar5 = *(code **)(*(int *)(iVar3 + 0x130) + 0xa4);
          if (pcVar5 != (code *)0x0) {
            (*pcVar5)(iVar3,param_2);
          }
          if (piVar1 == piVar4) break;
          iVar3 = piVar4[-3];
          piVar4 = (int *)*piVar4;
          if (iVar3 == iVar7 || iVar3 == 0) {
            return iVar2;
          }
        }
        return iVar2;
      }
      if (piVar1 == piVar6) {
        return 0;
      }
      piVar4 = piVar6 + -3;
      piVar6 = (int *)*piVar6;
      iVar7 = *piVar4;
    }
  }
  return 0;
}
