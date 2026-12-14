// 功能：寄存器读取公开接口：加锁后调用 _regmap_read，解锁返回。
// 名称：regmap_read
// 地址：0xc058d4ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_read(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0xdc) - 1U & param_2) == 0) {
    (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
    uVar1 = _regmap_read(param_1,param_2,param_3);
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
