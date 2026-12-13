// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：memscan
// 地址：0xc05337e8
// 组件：Linux
// 反编译器：Ghidra 12.2

byte * memscan(byte *param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;

  if (param_3 == 0) {
    return param_1;
  }
  pbVar1 = param_1;
  do {
    pbVar2 = pbVar1 + 1;
    if (*pbVar1 == param_2) {
      return pbVar1;
    }
    pbVar1 = pbVar2;
  } while (pbVar2 != param_1 + param_3);
  return pbVar2;
}
