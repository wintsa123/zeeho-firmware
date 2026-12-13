// 功能：位图指针有效时按索引选择目标比特，将对应标志清零。
// 名称：FUN_08020302
// 地址：0x8020302
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08020302(int param_1,uint param_2)

{
  uint uVar1;

  if (param_1 != 0) {
    uVar1 = (param_2 & 0x7ff) >> 3;
    *(byte *)(param_1 + uVar1) = *(byte *)(param_1 + uVar1) & ~(byte)(1 << (param_2 & 7));
  }
  return;
}
