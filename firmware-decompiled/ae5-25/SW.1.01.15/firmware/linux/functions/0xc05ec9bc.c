// 功能：功能未能确认；I²C 总线的读取路径（i2c_smbus_read_i2c_block_data_or_emulated），调用 i2c_smbus_read_i2c_block_data、i2c_smbus_read_word_data、i2c_smbus_read_byte_data。
// 名称：i2c_smbus_read_i2c_block_data_or_emulated
// 地址：0xc05ec9bc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint i2c_smbus_read_i2c_block_data_or_emulated(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;

  uVar5 = param_3;
  if (0x1f < param_3) {
    uVar5 = 0x20;
  }
  uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 8))();
  if ((uVar1 & 0x4000000) != 0) {
    uVar5 = i2c_smbus_read_i2c_block_data(param_1,param_2,uVar5,param_4);
    return uVar5;
  }
  iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 8))();
  if (-1 < iVar2 << 0xc) {
    return 0xffffffa1;
  }
  uVar3 = (**(code **)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 8))();
  uVar1 = 0;
  if ((uVar3 & 0x200000) != 0) {
    uVar1 = 0;
    if (param_3 < 2) {
      uVar1 = 0;
    }
    else {
      do {
        uVar3 = i2c_smbus_read_word_data(param_1,param_2 + uVar1 & 0xff);
        iVar2 = param_4 + uVar1;
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        *(char *)(param_4 + uVar1) = (char)uVar3;
        uVar1 = uVar1 + 2 & 0xff;
        *(char *)(iVar2 + 1) = (char)(uVar3 >> 8);
      } while ((int)(uVar1 + 2) <= (int)uVar5);
    }
  }
  uVar3 = uVar1;
  if (uVar1 < uVar5) {
    puVar4 = (undefined1 *)(param_4 + uVar1);
    do {
      uVar3 = i2c_smbus_read_byte_data(param_1,param_2 + uVar1 & 0xff);
      uVar1 = uVar1 + 1 & 0xff;
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      *puVar4 = (char)uVar3;
      puVar4 = puVar4 + 1;
      uVar3 = uVar5;
    } while (uVar1 != uVar5);
  }
  return uVar3;
}
