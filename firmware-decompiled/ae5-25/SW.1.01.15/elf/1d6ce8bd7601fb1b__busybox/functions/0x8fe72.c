// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_000913aa、FUN_0001a354，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008fe72
// 地址：0x8fe72
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008fe72(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  undefined8 uVar9;

  puVar7 = param_1 + 0x14;
  iVar1 = (*param_1 & 0x7f) + 1;
  *(undefined1 *)((int)param_1 + (*param_1 & 0x7f) + 0x50) = 0x80;
  do {
    uVar6 = 0x80 - iVar1;
    FUN_0008b6e8(iVar1 + (int)puVar7,0,uVar6);
    if (0xf < uVar6) {
      uVar8 = param_1[1];
      uVar9 = FUN_000913aa(*param_1 << 3,uVar8 << 3 | *param_1 >> 0x1d);
      *(undefined8 *)(param_1 + 0x32) = uVar9;
      uVar3 = param_1[3] << 3 | param_1[2] >> 0x1d;
      uVar2 = param_1[2] << 3;
      uVar9 = FUN_000913aa(uVar8 >> 0x1d | uVar2,uVar3,uVar2,uVar3,param_4);
      *(undefined8 *)(param_1 + 0x30) = uVar9;
    }
    FUN_0001a354(param_1);
    iVar1 = 0;
  } while (uVar6 < 0x10);
  puVar4 = param_1 + 4;
  do {
    uVar9 = FUN_000913aa(*puVar4,puVar4[1]);
    puVar5 = puVar4 + 2;
    *(undefined8 *)puVar4 = uVar9;
    puVar4 = puVar5;
  } while (puVar5 != puVar7);
  puVar4 = param_1 + 4;
  do {
    puVar5 = puVar4 + 1;
    *param_2 = *puVar4;
    param_2 = param_2 + 1;
    puVar4 = puVar5;
  } while (puVar5 != puVar7);
  return 0x40;
}
