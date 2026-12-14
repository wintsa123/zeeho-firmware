// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff8。
// 名称：FUN_00019d54
// 地址：0x19d54
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

uint FUN_00019d54(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = param_1[3];
  uVar4 = param_1[4];
  if (uVar4 < param_2) {
    uVar1 = uVar4;
    do {
      iVar2 = param_1[2] + 1;
      if ((uint)param_1[2] < (uint)param_1[1]) {
        param_1[2] = iVar2;
        uVar3 = uVar3 | (uint)*(byte *)(*param_1 + (param_1[1] - iVar2)) << (uVar1 & 0xff);
      }
      uVar1 = uVar1 + 8;
    } while ((int)uVar1 < 0x19);
    uVar1 = 0x18 - uVar4 & 0xfffffff8;
    if (0x18 < (int)uVar4) {
      uVar1 = 0;
    }
    uVar4 = uVar1 + uVar4 + 8;
  }
  param_1[4] = uVar4 - param_2;
  param_1[5] = param_1[5] + param_2;
  param_1[3] = uVar3 >> (param_2 & 0xff);
  return uVar3 & ~(-1 << (param_2 & 0xff));
}
