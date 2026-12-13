// 功能：功能未能确认；检查 uVar3 与掩码 0x20 按位与的结果是否为零。
// 名称：FUN_ram_02d12c9c
// 地址：0x2d12c9c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d12c9c(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar3 = param_1 >> 0x17 & 0xff;
  uVar1 = (int)param_1 >> 0x1f;
  if (uVar3 < 0x7f) {
    return 0;
  }
  if (0xbd < uVar3) {
    iVar6 = -(uVar1 + 1);
    return CONCAT44((-0x80000000 - ((int)(uVar1 + 1) >> 0x1f)) - (uint)(iVar6 != 0),iVar6);
  }
  uVar5 = param_1 & 0x7fffff | 0x800000;
  if (uVar3 < 0x96) {
    uVar2 = 0;
    uVar5 = uVar5 >> (0x96 - uVar3 & 0x1f);
  }
  else {
    uVar3 = uVar3 - 0x96;
    uVar4 = uVar5 << (uVar3 & 0x1f);
    uVar2 = (uVar5 >> 1) >> (~uVar3 & 0x1f);
    uVar5 = uVar4;
    if ((uVar3 & 0x20) != 0) {
      uVar5 = 0;
      uVar2 = uVar4;
    }
  }
  uVar3 = (uVar5 ^ uVar1) - uVar1;
  return CONCAT44((uVar2 ^ uVar1) + (uint)(uVar3 < (uVar5 ^ uVar1)),uVar3);
}
