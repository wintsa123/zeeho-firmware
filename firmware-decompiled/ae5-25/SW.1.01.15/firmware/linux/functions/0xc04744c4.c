// 功能：vmstat 序列迭代器：移动到下一个统计项索引。
// 名称：vmstat_next
// 地址：0xc04744c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int vmstat_next(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_3 + 1;
  uVar3 = param_3[1] + (uint)(0xfffffffe < *param_3);
  *param_3 = uVar2;
  param_3[1] = uVar3;
  if ((int)uVar3 < (int)(uint)(uVar2 < 0x2c)) {
    iVar1 = *(int *)(param_1 + 0x48) + uVar2 * 4;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
