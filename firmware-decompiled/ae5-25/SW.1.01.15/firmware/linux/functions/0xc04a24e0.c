// 功能：尝试获取 inode 引用：读 i_state，若未处于 I_FREEING/I_WILL_FREE 则原子加一，成功返回 inode，否则返回 NULL。
// 名称：igrab
// 地址：0xc04a24e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int igrab(int param_1)

{
  bool bVar1;
  int *piVar2;

  if ((*(uint *)(param_1 + 0x60) & 0x30) != 0) {
    return 0;
  }
  piVar2 = (int *)(param_1 + 0xb0);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return param_1;
}
