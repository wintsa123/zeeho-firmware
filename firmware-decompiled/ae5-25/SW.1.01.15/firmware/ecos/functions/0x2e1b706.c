// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e1b706
// 地址：0x2e1b706
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1b706(int param_1,int *param_2,byte *param_3,uint *param_4,uint *param_5)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;

  bVar6 = *(byte *)(param_1 + 0x14) & 1;
  bVar1 = *(byte *)(param_1 + 0x16);
  if (*(byte *)(param_1 + 0x15) >> 6 == 2) {
    uVar4 = (int)(*(byte *)(param_1 + 0x17) & 0xe) >> 1;
    uVar5 = uVar4 >> 2;
    uVar4 = ((uint)*(byte *)(param_1 + 0x18) << 7 | (uint)*(byte *)(param_1 + 0x19) << 1) << 0xf |
            uVar4 << 0x1e |
            (uint)*(byte *)(param_1 + 0x1a) << 7 | (uint)*(byte *)(param_1 + 0x1b) << 1;
  }
  else {
    uVar4 = 0;
    uVar5 = 0;
  }
  *param_3 = bVar6;
  iVar3 = bVar1 + 0x18;
  *param_2 = iVar3;
  *param_5 = uVar4;
  param_5[1] = uVar5;
  if (bVar6 == 1) {
    puVar2 = (undefined1 *)(param_1 + iVar3);
    uVar5 = (uint)CONCAT11(*puVar2,puVar2[1]);
  }
  else {
    uVar5 = 0;
  }
  *param_4 = uVar5;
  return 0;
}
