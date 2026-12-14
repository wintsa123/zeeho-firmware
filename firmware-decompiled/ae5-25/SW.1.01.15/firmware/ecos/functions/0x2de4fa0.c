// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e，操作全局量 DAT_ram_02ea5b04、LAB_ram_02de5690，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02de4fa0
// 地址：0x2de4fa0
// 组件：eCos
// 反编译器：Ghidra 12.2

code * FUN_ram_02de4fa0(int param_1,int *param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  if (*param_3 < 10) {
    *param_3 = 10;
    return FUN_ram_02de4fa0;
  }
  iVar10 = *param_2;
  iVar6 = FUN_ram_02e6c11e(iVar10,&DAT_ram_02ea5b04,3);
  if (iVar6 != 0) {
    return (code *)0x0;
  }
  *(uint *)(*(int *)(param_1 + 0x188) + 8) = *(uint *)(*(int *)(param_1 + 0x188) + 8) | 2;
  bVar1 = *(byte *)(iVar10 + 6);
  bVar2 = *(byte *)(iVar10 + 8);
  bVar3 = *(byte *)(iVar10 + 7);
  bVar4 = *(byte *)(iVar10 + 9);
  *(undefined4 *)(param_1 + 0x19c) = 0;
  uVar9 = ((bVar3 & 0x7f) << 0xe | (bVar1 & 0x7f) << 0x15 | bVar4 & 0x7f | (bVar2 & 0x7f) << 7) + 10
  ;
  *(uint *)(param_1 + 0x198) = uVar9;
  uVar7 = *param_4;
  uVar8 = param_4[1];
  cVar5 = *(char *)(iVar10 + 3);
  *(uint *)(param_1 + 0x198) = uVar7 + uVar9;
  *(uint *)(param_1 + 0x19c) = (uVar7 + uVar9 < uVar9) + uVar8;
  uVar8 = *param_4 + 10;
  param_4[1] = (uint)(uVar8 < *param_4) + param_4[1];
  uVar7 = *param_3;
  *param_4 = uVar8;
  *param_2 = iVar10 + 10;
  *param_3 = uVar7 - 10;
  *(char *)(param_1 + 0x1a0) = cVar5;
  if (cVar5 == '\x02') {
    return FUN_ram_02de5428;
  }
  return (code *)&LAB_ram_02de5690;
}
