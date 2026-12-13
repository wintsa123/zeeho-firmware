// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：FUN_ram_02d56a06
// 地址：0x2d56a06
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d56a06(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  ushort local_12;

  uVar2 = param_1[1];
  if (param_2 == 1) {
    uVar1 = *param_1 & 0xffff;
  }
  else {
    local_12 = 0;
    FUN_ram_02d5523e(*param_1 & 0xf,&local_12);
    uVar1 = (uint)local_12;
  }
  FUN_ram_02d55644(uVar1);
  FUN_ram_02d55674((uVar2 & 0x7fff0000) >> 0x10);
  return 0;
}
