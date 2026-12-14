// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xfffffff8。
// 名称：FUN_0001a0a0
// 地址：0x1a0a0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001a0a0(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  uVar1 = param_1[4];
  uVar3 = uVar1 + param_3;
  uVar4 = param_1[3];
  if (0x20 < uVar3) {
    uVar3 = uVar1;
    do {
      uVar3 = uVar3 - 8;
      iVar5 = param_1[2] + 1;
      bVar6 = (uint)(param_1[2] + param_1[6]) < (uint)param_1[1];
      if (bVar6) {
        param_1[2] = iVar5;
        iVar2 = *param_1;
      }
      else {
        iVar2 = -1;
      }
      if (bVar6) {
        *(char *)(iVar2 + (param_1[1] - iVar5)) = (char)uVar4;
      }
      uVar4 = uVar4 >> 8;
      if (bVar6) {
        iVar2 = param_1[0xb];
      }
      param_1[0xb] = iVar2;
    } while (7 < (int)uVar3);
    iVar5 = -(uVar1 - 8 & 0xfffffff8);
    if ((int)uVar1 < 8) {
      iVar5 = 0;
    }
    uVar1 = iVar5 + (uVar1 - 8);
    uVar3 = uVar1 + param_3;
  }
  param_1[3] = uVar4 | param_2 << (uVar1 & 0xff);
  param_1[4] = uVar3;
  param_1[5] = param_1[5] + param_3;
  return;
}
