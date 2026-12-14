// 功能：实现 proc_next_tx_power_idx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffff，返回处理结果。
// 名称：proc_next_tx_power_idx
// 地址：0x860ca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint * proc_next_tx_power_idx(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (*param_3 & 0xffff) >> 8;
  uVar2 = *param_3 + 1 & 0xff;
  if (9 < uVar2) {
    uVar1 = uVar1 + 1 & 0xff;
    uVar2 = 0;
  }
  if (uVar1 < 4) {
    *param_3 = uVar2 | uVar1 << 8;
    param_3[1] = 0;
  }
  else {
    param_3 = (uint *)0x0;
  }
  return param_3;
}
