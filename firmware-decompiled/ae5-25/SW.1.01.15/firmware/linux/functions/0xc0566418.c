// 功能：比较两个 uart_port 的 IOC 类型、地址、irq、iobase 等字段判断是否同一端口。
// 名称：uart_match_port
// 地址：0xc0566418
// 组件：Linux
// 反编译器：Ghidra 12.2

bool uart_match_port(int *param_1,int *param_2)

{
  uint uVar1;

  uVar1 = (uint)*(byte *)((int)param_2 + 0x4e);
  if (uVar1 == *(byte *)((int)param_1 + 0x4e)) {
    if (uVar1 == 1) {
      if (*param_1 == *param_2) {
        return (char)param_1[0x32] == (char)param_2[0x32];
      }
    }
    else {
      if (uVar1 < 2) {
        return *param_1 == *param_2;
      }
      if (uVar1 - 2 < 6) {
        return param_1[0x2f] == param_2[0x2f];
      }
    }
  }
  return false;
}
