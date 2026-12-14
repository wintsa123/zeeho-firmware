// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c5e24，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00099f5c
// 地址：0x99f5c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00099f5c(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  if (param_3 == 0) {
    return;
  }
  uVar2 = param_1[3];
  param_1[3] = param_1[6] - 1U & uVar2 + param_3;
  *param_1 = *param_1 + param_3;
  uVar1 = uVar2 >> 3;
  uVar2 = uVar2 & 7;
  iVar5 = param_1[4];
  uVar4 = param_1[5] - 1;
  uVar3 = uVar1 + 3 & uVar4;
  uVar8 = uVar1 + 1 & uVar4;
  uVar7 = uVar1 + 2 & uVar4;
  uVar6 = (uint)(param_2 << (0x20U - param_3 & 0xff)) >> uVar2 |
          ((uint)*(byte *)(iVar5 + uVar3) | (uint)*(byte *)(iVar5 + uVar1) << 0x18 |
           (uint)*(byte *)(iVar5 + uVar8) << 0x10 | (uint)*(byte *)(iVar5 + uVar7) << 8) &
          ~((uint)((&DAT_000c5e24)[param_3] << (0x20U - param_3 & 0xff)) >> uVar2);
  *(char *)(iVar5 + uVar1) = (char)(uVar6 >> 0x18);
  *(char *)(param_1[4] + uVar8) = (char)(uVar6 >> 0x10);
  *(char *)(param_1[4] + uVar7) = (char)(uVar6 >> 8);
  *(char *)(param_1[4] + uVar3) = (char)uVar6;
  if (0x20 < param_3 + uVar2) {
    uVar2 = param_3 + uVar2 & 7;
    uVar4 = uVar1 + 4 & uVar4;
    uVar1 = 8 - uVar2;
    *(byte *)(param_1[4] + uVar4) =
         (byte)(param_2 << (uVar1 & 0xff)) |
         *(byte *)(param_1[4] + uVar4) & ~(byte)((&DAT_000c5e24)[uVar2] << (uVar1 & 0xff));
  }
  return;
}
