// 功能：/proc/swaps seq_file 的 start 回调：按 *pos 定位起始 swap_info_struct，从头或当前链表位置开始，返回对应项或 NULL。
// 名称：swap_start
// 地址：0xc0487530
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * swap_start(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  iVar4 = *param_2;
  iVar5 = param_2[1];
  mutex_lock(&DAT_c08196a4);
  if (iVar4 == 0 && iVar5 == 0) {
    piVar1 = (int *)0x1;
  }
  else {
    if (_DAT_c0843188 != 0) {
      uVar3 = 0;
      piVar1 = (int *)&DAT_c084318c;
      do {
        piVar2 = (int *)*piVar1;
        uVar3 = uVar3 + 1;
        if ((*piVar2 << 0x1f < 0) && (piVar2[0xe] != 0)) {
          bVar6 = iVar4 != 0;
          iVar4 = iVar4 + -1;
          iVar5 = iVar5 + -1 + (uint)bVar6;
          if (iVar4 == 0 && iVar5 == 0) {
            return piVar2;
          }
        }
        piVar1 = piVar1 + 1;
      } while (uVar3 < _DAT_c0843188);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}
