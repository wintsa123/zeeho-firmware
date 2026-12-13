// 功能：功能未能确认；I²C 总线的新建路径（i2c_new_dummy），调用 i2c_new_device。
// 名称：i2c_new_dummy
// 地址：0xc05ecc10
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_new_dummy(undefined4 param_1,ushort param_2)

{
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined4 uStack_36;
  undefined4 uStack_32;
  undefined4 uStack_2e;
  undefined2 uStack_2a;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_3c = 0x6d6d7564;
  uStack_38 = 0x79;
  uStack_36 = 0;
  iStack_28 = (uint)param_2 << 0x10;
  uStack_32 = 0;
  uStack_2e = 0;
  uStack_2a = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  i2c_new_device(param_1,&uStack_3c);
  return;
}
