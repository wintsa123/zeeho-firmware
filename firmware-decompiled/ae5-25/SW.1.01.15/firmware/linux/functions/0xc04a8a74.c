// 功能：hlist 带表头定位（seq_hlist_start_head）：pos 为 0 时返回表头哨兵（以 1 表示），否则从 head->first 起步进 pos-1 次，遇 NULL 返回
// 名称：seq_hlist_start_head
// 地址：0xc04a8a74
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_hlist_start_head(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  if ((param_3 != 0 || param_4 != 0) && (param_1 = (int *)*param_1, param_1 != (int *)0x0)) {
    iVar3 = param_3 - 2;
    iVar4 = param_4 + -1 + (uint)(1 < param_3);
    if (param_4 != 0 || param_3 != 1) {
      do {
        param_1 = (int *)*param_1;
        if (param_1 == (int *)0x0) {
          return;
        }
        bVar5 = iVar3 != 0;
        bVar1 = iVar3 != 0;
        bVar2 = iVar4 != 0;
        iVar3 = iVar3 + -1;
        iVar4 = iVar4 + -1 + (uint)bVar5;
      } while (bVar1 || bVar2);
    }
  }
  return;
}
