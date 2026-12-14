// 功能：判断packet socket所属fanout组是否与目标组匹配：比较fanout组指针与ID。
// 名称：match_fanout_group
// 地址：0xc06c0344
// 组件：Linux
// 反编译器：Ghidra 12.2

bool match_fanout_group(int param_1,int param_2)

{
  bool bVar1;

  if (*(short *)(param_2 + 0x10) == 0x11) {
    bVar1 = *(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x1c8);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
