// 功能：寄存器写入公开接口：加锁后调用 _regmap_write，解锁返回。
// 名称：regmap_write
// 地址：0xc058e100
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_write(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0xdc) - 1U & param_2) == 0) {
    (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
    uVar1 = _regmap_write(param_1,param_2,param_3);
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
