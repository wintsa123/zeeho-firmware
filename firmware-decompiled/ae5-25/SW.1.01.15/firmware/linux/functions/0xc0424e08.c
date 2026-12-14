// 功能：按掩码清除 sigqueue 中匹配信号的挂起节点：更新共享 pending 位图并释放匹配的 sigqueue 节点。
// 名称：flush_sigqueue_mask
// 地址：0xc0424e08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 flush_sigqueue_mask(uint *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  uVar3 = 0;
  if ((*param_1 & param_2[2]) != 0 || (param_1[1] & param_2[3]) != 0) {
    param_2[3] = param_2[3] & ~param_1[1];
    param_2[2] = param_2[2] & ~*param_1;
    piVar1 = (undefined4 *)*param_2;
    piVar2 = *(int **)*param_2;
    while (param_2 != piVar1) {
      if ((int)((param_1[piVar1[3] - 1U >> 5] >> (piVar1[3] - 1U & 0x1f)) << 0x1f) < 0) {
        iVar4 = *piVar1;
        piVar5 = (int *)piVar1[1];
        *(int **)(iVar4 + 4) = piVar5;
        *piVar5 = iVar4;
        *piVar1 = (int)piVar1;
        piVar1[1] = (int)piVar1;
        if (-1 < piVar1[2] << 0x1f) {
          __sigqueue_free_part_0();
        }
      }
      piVar1 = piVar2;
      piVar2 = (int *)*piVar2;
    }
    uVar3 = 1;
  }
  return uVar3;
}
