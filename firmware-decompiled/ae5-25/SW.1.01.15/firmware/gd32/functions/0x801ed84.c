// 功能：对间接寄存器编号编码，先选择地址再通过数据端口提交字节。
// 名称：FUN_0801ed84
// 地址：0x801ed84
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ed84(uint param_1,undefined4 param_2)

{
  FUN_0803b578(0x20,(param_1 & 0x3f) << 2 | 0x40);
  FUN_0803b578(0xf,param_2);
  return;
}
