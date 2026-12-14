// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00015a04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000142e8
// 地址：0x142e8
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

uint FUN_000142e8(undefined4 *param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = (uint)*param_3;
  if (uVar4 < param_2) {
    uVar2 = 0;
    uVar5 = *(uint *)(&DAT_00015a04 + (uVar4 - 1) * 4);
    do {
      param_2 = param_2 - uVar4;
      uVar4 = 8;
      param_2 = param_2 & 0xff;
      uVar3 = *(byte *)*param_1 & uVar5;
      uVar5 = 0xff;
      *param_1 = (byte *)*param_1 + 1;
      *param_3 = 8;
      uVar2 = uVar2 | uVar3 << param_2;
    } while (8 < param_2);
  }
  else {
    uVar2 = 0;
  }
  uVar5 = uVar4 - param_2 & 0xff;
  *param_3 = (byte)(uVar4 - param_2);
  uVar4 = *(uint *)(&DAT_00015a04 + (param_2 - 1) * 4);
  bVar1 = *(byte *)*param_1;
  if (uVar5 == 0) {
    *param_1 = (byte *)*param_1 + 1;
    *param_3 = 8;
  }
  return uVar2 | (int)(uint)bVar1 >> uVar5 & uVar4;
}
