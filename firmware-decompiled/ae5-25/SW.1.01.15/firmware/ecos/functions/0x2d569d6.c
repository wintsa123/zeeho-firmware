// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：FUN_ram_02d569d6
// 地址：0x2d569d6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d569d6(int param_1,int param_2)

{
  uint uVar1;
  ushort local_12;

  uVar1 = *(uint *)(param_1 + 4) >> 0x10;
  if (param_2 == 1) {
    uVar1 = uVar1 & 0x1c1c;
  }
  else {
    local_12 = 0;
    FUN_ram_02d5523e(uVar1 & 0xf,&local_12);
    uVar1 = (uint)local_12;
  }
  FUN_ram_02d556a4(uVar1);
  return 0;
}
