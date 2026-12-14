// 功能：更新 workingset 时间基准：原子递增全局 workingset 时间戳，表示发生新的页访问/激活，不直接修改页结构。
// 名称：workingset_activation
// 地址：0xc0478ff0
// 组件：Linux
// 反编译器：Ghidra 12.2

void workingset_activation(void)

{
  bool bVar1;

  HintPreloadData(0xc0834518);
  do {
    ExclusiveAccess(0xc0834518);
    bVar1 = (bool)hasExclusiveAccess(0xc0834518);
  } while (!bVar1);
  DAT_c0834518 = DAT_c0834518 + 1;
  return;
}
