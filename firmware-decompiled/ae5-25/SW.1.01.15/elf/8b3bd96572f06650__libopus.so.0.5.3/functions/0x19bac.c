// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800000、0x100、0x7fffffff。
// 名称：FUN_00019bac
// 地址：0x19bac
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00019bac(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar1 = param_1[7];
  if (0x800000 < uVar1) {
    return;
  }
  iVar6 = param_1[5];
  uVar3 = param_1[8];
  uVar4 = param_1[10];
  do {
    iVar6 = iVar6 + 8;
    uVar5 = param_1[6];
    uVar2 = 0;
    uVar1 = uVar1 * 0x100;
    param_1[5] = iVar6;
    param_1[7] = uVar1;
    if (uVar5 < (uint)param_1[1]) {
      param_1[6] = uVar5 + 1;
      uVar2 = (uint)*(byte *)(*param_1 + uVar5);
    }
    param_1[10] = uVar2;
    uVar3 = uVar3 * 0x100 + (~((int)(uVar2 | uVar4 << 8) >> 1) & 0xffU) & 0x7fffffff;
    param_1[8] = uVar3;
    uVar4 = uVar2;
  } while (uVar1 < 0x800001);
  return;
}
