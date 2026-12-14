// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d4020a、FUN_ram_02d40234、FUN_ram_02d40288，使用字符串 "assertion failed: _ft>1"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d402d6
// 地址：0x2d402d6
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d402d6(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;

  uVar7 = CONCAT44(param_2,param_1);
  if (param_2 < 2) {
    uVar7 = FUN_ram_02d31168("assertion failed: _ft>1","celt/entdec.c",0xcb);
  }
  iVar1 = (int)uVar7;
  iVar2 = 0;
  uVar4 = (int)((ulonglong)uVar7 >> 0x20) - 1;
  for (uVar3 = uVar4; (uVar3 & 0x80000000) == 0; uVar3 = uVar3 << 1 | 1) {
    iVar2 = iVar2 + 1;
  }
  if (0x20 - iVar2 < 9) {
    uVar4 = FUN_ram_02d4020a();
    FUN_ram_02d40234(iVar1,uVar4,uVar4 + 1,param_2);
  }
  else {
    uVar5 = 0x18 - iVar2;
    iVar6 = (uVar4 >> (uVar5 & 0x1f)) + 1;
    iVar2 = FUN_ram_02d4020a(iVar1,iVar6);
    FUN_ram_02d40234(iVar1,iVar2,iVar2 + 1,iVar6);
    uVar3 = FUN_ram_02d40288(iVar1,uVar5);
    uVar3 = uVar3 | iVar2 << (uVar5 & 0x1f);
    if (uVar3 <= uVar4) {
      return uVar3;
    }
    *(undefined4 *)(iVar1 + 0x2c) = 1;
  }
  return uVar4;
}
