// 功能：调用底层 CRC16 计算实现（LAB_0002f5bc，初值0）处理输入缓冲。
// 名称：crc16_calc
// 地址：0x540a8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void crc16_calc(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_0002f5bc)(0,param_1,param_2);
  return;
}
