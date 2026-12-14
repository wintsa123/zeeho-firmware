// 功能：默认 L2 上层邻居销毁：遍历设备的 lower 邻接项并对每个 lower 设备调用其 ndo_neigh_destroy 回调，用于回滚或释放邻居对象。
// 名称：netdev_default_l2upper_neigh_destroy
// 地址：0xc0623c28
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_default_l2upper_neigh_destroy(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;

  piVar1 = (int *)(param_1 + 0x6c);
  piVar3 = (int *)*piVar1;
  if (piVar1 != piVar3) {
    piVar5 = (int *)*piVar3;
    iVar2 = piVar3[-3];
    while (iVar2 != 0) {
      pcVar4 = *(code **)(*(int *)(iVar2 + 0x130) + 0xa4);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(iVar2,param_2);
      }
      if (piVar1 == piVar5) {
        return;
      }
      piVar3 = piVar5 + -3;
      piVar5 = (int *)*piVar5;
      iVar2 = *piVar3;
    }
  }
  return;
}
