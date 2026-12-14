// 功能：实现 regmap_i2c 的 gather 写：先写寄存器地址，再拼接数据段组成两段 i2c_msg 传输。
// 名称：regmap_i2c_gather_write
// 地址：0xc0590860
// 组件：Linux
// 反编译器：Ghidra 12.2

int regmap_i2c_gather_write
              (int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
              undefined2 param_5)

{
  int iVar1;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined4 uStack_1c;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + -8) + 8) + 8))();
  if (iVar1 << 0x1b < 0) {
    uStack_30 = *(undefined2 *)(param_1 + -0x1e);
    uStack_20 = param_5;
    uStack_2e = 0;
    uStack_22 = 0x4000;
    uStack_2c = param_3;
    uStack_28 = param_2;
    uStack_24 = uStack_30;
    uStack_1c = param_4;
    iVar1 = i2c_transfer(*(undefined4 *)(param_1 + -8),&uStack_30,2);
    if (iVar1 == 2) {
      iVar1 = 0;
    }
    else if (-1 < iVar1) {
      iVar1 = -5;
    }
  }
  else {
    iVar1 = -0x20c;
  }
  return iVar1;
}
