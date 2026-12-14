// 功能：/proc/swaps seq_file 的 next 回调：把 *pos 自增 1，从当前 swap_info 的链表节点取下一个，到达表头返回 NULL，否则返回下一个 swap_info_struct。
// 名称：swap_next
// 地址：0xc0486f74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * swap_next(undefined4 param_1,int param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;

  if (param_2 == 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = (int)*(char *)(param_2 + 0x30) + 1;
  }
  if (uVar2 < _DAT_c0843188) {
    piVar3 = (int *)(&DAT_c084318c + uVar2 * 4);
    do {
      piVar1 = (int *)*piVar3;
      uVar2 = uVar2 + 1;
      if ((*piVar1 << 0x1f < 0) && (piVar1[0xe] != 0)) {
        uVar2 = *param_3;
        *param_3 = uVar2 + 1;
        param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar2);
        return piVar1;
      }
      piVar3 = piVar3 + 1;
    } while (uVar2 < _DAT_c0843188);
  }
  return (int *)0x0;
}
