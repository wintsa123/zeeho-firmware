// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：crc16
// 地址：0xc053fc48
// 组件：Linux
// 反编译器：Ghidra 12.2

void crc16(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  param_3 = param_3 + param_2;
  do {
    param_2 = param_2 + 1;
  } while (param_2 != param_3);
  return;
}
