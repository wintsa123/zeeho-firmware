// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d348ba、FUN_ram_02d34994，使用字符串 "assertion failed: _ft>1"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d34a06
// 地址：0x2d34a06
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d34a06(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_a2;
  uint uVar4;
  undefined8 uVar5;

  uVar5 = CONCAT44(param_2,param_1);
  if (param_3 < 2) {
    uVar5 = FUN_ram_02d31168("assertion failed: _ft>1","celt/entenc.c",0xb4,param_3);
    param_3 = extraout_a2;
  }
  uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
  iVar1 = 0;
  for (uVar3 = param_3 - 1; (uVar3 & 0x80000000) == 0; uVar3 = uVar3 << 1 | 1) {
    iVar1 = iVar1 + 1;
  }
  if (0x20 - iVar1 < 9) {
    FUN_ram_02d348ba(uVar5,uVar2 + 1);
    return;
  }
  uVar4 = 0x18 - iVar1;
  uVar3 = uVar2 >> (uVar4 & 0x1f);
  FUN_ram_02d348ba((int)uVar5,uVar3,uVar3 + 1,(param_3 - 1 >> (uVar4 & 0x1f)) + 1);
  FUN_ram_02d34994(param_1,(1 << (uVar4 & 0x1f)) - 1U & uVar2,uVar4);
  return;
}
