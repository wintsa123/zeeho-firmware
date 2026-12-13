// 功能：功能未能确认；串口的解析路径（uart_parse_options），调用 simple_strtoul。
// 名称：uart_parse_options
// 地址：0xc0564244
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_parse_options(byte *param_1,undefined4 *param_2,uint *param_3,int *param_4,uint *param_5)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = simple_strtoul(param_1,0,10,param_4,param_4);
  *param_2 = uVar3;
  bVar1 = *param_1;
  while (uVar2 = (uint)bVar1, uVar2 - 0x30 < 10) {
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  if (uVar2 != 0) {
    param_1 = param_1 + 1;
    *param_3 = uVar2;
  }
  if (*param_1 != 0) {
    *param_4 = *param_1 - 0x30;
    if (param_1[1] != 0) {
      *param_5 = (uint)param_1[1];
    }
  }
  return;
}
