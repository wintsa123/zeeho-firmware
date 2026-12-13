// 功能：功能未能确认。
// 名称：FUN_ram_02d7f3a0
// 地址：0x2d7f3a0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7f3a0(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;

  if ((param_1 == 0) || (param_1 == -1)) {
    uVar1 = 0;
    *param_2 = 0;
  }
  else {
    *param_2 = (uint)*(byte *)(param_1 + 0x30f);
    uVar1 = (uint)*(ushort *)(param_1 + 0x30c);
  }
  *param_3 = uVar1;
  return;
}
