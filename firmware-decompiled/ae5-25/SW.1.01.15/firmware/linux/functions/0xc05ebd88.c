// 功能：功能未能确认；检查条件 param_1 == 0x20。
// 名称：__i2c_check_addr_busy.part.0
// 地址：0xc05ebd88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __i2c_check_addr_busy_part_0(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_1 == 0x20) {
    return 0;
  }
  uVar2 = (uint)*(ushort *)(param_1 + -0x1e);
  if ((*(ushort *)(param_1 + -0x20) & 0x10) != 0) {
    uVar2 = uVar2 | 0xa000;
  }
  if ((int)((uint)*(ushort *)(param_1 + -0x20) << 0x1a) < 0) {
    uVar2 = uVar2 | 0x1000;
  }
  if (*param_2 == uVar2) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
