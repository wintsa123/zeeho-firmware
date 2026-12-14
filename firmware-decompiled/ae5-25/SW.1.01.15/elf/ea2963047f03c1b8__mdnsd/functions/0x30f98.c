// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00030f98
// 地址：0x30f98
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00030f98(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = (uint)*param_1;
  if ((uVar4 < 0x40) && (*param_2 == uVar4)) {
    uVar1 = ~(uint)param_1;
    do {
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      if ((int)uVar4 <= (int)(param_1 + uVar1)) {
        return 1;
      }
      uVar2 = (uint)*param_1;
      uVar3 = (uint)*param_2;
      if (uVar2 - 0x41 < 0x1a) {
        uVar2 = uVar2 + 0x20 & 0xff;
      }
      if (uVar3 - 0x41 < 0x1a) {
        uVar3 = uVar3 + 0x20 & 0xff;
      }
    } while (uVar2 == uVar3);
  }
  return 0;
}
