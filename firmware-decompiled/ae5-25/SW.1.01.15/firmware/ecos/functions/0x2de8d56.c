// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x298、0x299、0xffffffe0，反编译提示：通过 iVar5 + 4 处的函数指针间接调用。
// 名称：FUN_ram_02de8d56
// 地址：0x2de8d56
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02de8d56(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  int extraout_a1;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = param_1[0x4e];
  uVar1 = param_1[0x4f];
  *param_1 = param_4;
  param_1[0x298] = param_1[6] & 0x1f;
  uVar4 = param_1[7];
  param_1[0x299] = 0;
  puVar2 = (uint *)param_1[4];
  uVar3 = param_1[6] & 0xffffffe0;
  *puVar2 = uVar3;
  puVar2[1] = uVar4;
  (**(code **)(iVar5 + 4))(uVar1,*(code **)(iVar5 + 4),uVar3,uVar4,0);
  if (extraout_a1 < 0) {
    return 0xffffffca;
  }
  return 0;
}
