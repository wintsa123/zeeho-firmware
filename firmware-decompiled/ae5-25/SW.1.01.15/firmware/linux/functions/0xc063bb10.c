// 功能：softnet_stat 序列的 start 回调：位置为 0 时返回静态占位项（单条记录输出），其他位置返回 NULL 结束。
// 名称：softnet_seq_start
// 地址：0xc063bb10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * softnet_seq_start(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  uVar1 = *param_2;
  uVar2 = param_2[1];
  if ((int)(uint)(uVar1 == 0) <= (int)uVar2) {
    return (undefined4 *)0x0;
  }
  while (uVar1 != 0 || uVar2 != 0) {
    bVar3 = 0xfffffffe < uVar1;
    uVar1 = uVar1 + 1;
    uVar2 = uVar2 + bVar3;
    *param_2 = uVar1;
    param_2[1] = uVar2;
  }
  return &DAT_c08345c0;
}
