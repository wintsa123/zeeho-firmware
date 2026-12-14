// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddb802，操作全局量 DAT_ram_02ea4ea4、UNK_ram_02ea4e64，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dd7b6a
// 地址：0x2dd7b6a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd7b6a(int param_1,int param_2,int param_3,uint *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar5 = 8;
  uVar6 = 8;
  for (iVar7 = 0; iVar7 < param_3; iVar7 = iVar7 + 1) {
    if (param_3 == 0x10) {
      bVar1 = (&DAT_ram_02ea4ea4)[iVar7];
    }
    else {
      bVar1 = (&UNK_ram_02ea4e64)[iVar7];
    }
    if (uVar5 != 0) {
      iVar3 = FUN_ram_02ddb802(uVar2);
      uVar5 = (int)(iVar3 + uVar6 + 0x100) % 0x100;
      uVar4 = 0;
      if (bVar1 == 0) {
        uVar4 = (uint)(uVar5 == 0);
      }
      *param_4 = uVar4;
    }
    if (uVar5 != 0) {
      uVar6 = uVar5 & 0xff;
    }
    *(char *)((uint)bVar1 + param_2) = (char)uVar6;
  }
  return;
}
