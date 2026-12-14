// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d10c98
// 地址：0x2d10c98
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d10c98(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;

  if (param_3 != 0) {
    uVar1 = 0x20 - param_3;
    if ((int)uVar1 < 1) {
      param_1 = param_2 >> (-uVar1 & 0x1f);
      param_2 = 0;
    }
    else {
      uVar1 = param_2 << (uVar1 & 0x1f);
      param_2 = param_2 >> (param_3 & 0x1f);
      param_1 = uVar1 | param_1 >> (param_3 & 0x1f);
    }
  }
  return CONCAT44(param_2,param_1);
}
