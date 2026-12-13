// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：xmlStrchr
// 地址：0x6f71c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte * xmlStrchr(byte *param_1,uint param_2)

{
  byte *pbVar1;

  if (param_1 != (byte *)0x0) {
    pbVar1 = param_1;
    do {
      param_1 = pbVar1;
      if (*param_1 == 0) {
        return (byte *)0x0;
      }
      pbVar1 = param_1 + 1;
    } while (param_2 != *param_1);
  }
  return param_1;
}
