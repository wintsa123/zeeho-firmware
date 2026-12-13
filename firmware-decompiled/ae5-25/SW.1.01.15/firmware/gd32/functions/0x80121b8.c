// 功能：按线路编号选择四位字段，配置外部中断输入的端口映射。
// 名称：FUN_080121b8
// 地址：0x80121b8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080121b8(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = (param_2 & 3) << 2;
  uVar1 = 0xf << iVar2;
  if (param_2 < 4) {
    _DAT_40010008 = param_1 << iVar2 | _DAT_40010008 & ~uVar1;
  }
  else if (param_2 < 8) {
    _DAT_4001000c = param_1 << iVar2 | _DAT_4001000c & ~uVar1;
  }
  else if (param_2 < 0xc) {
    _DAT_40010010 = param_1 << iVar2 | _DAT_40010010 & ~uVar1;
  }
  else {
    _DAT_40010014 = param_1 << iVar2 | _DAT_40010014 & ~uVar1;
  }
  return;
}
