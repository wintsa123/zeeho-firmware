// 功能：实现 ConvertDomainLabelToCString_withescape：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：ConvertDomainLabelToCString_withescape
// 地址：0x151d68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte * ConvertDomainLabelToCString_withescape(byte *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;

  pbVar1 = param_1 + 1;
  pbVar5 = pbVar1 + *param_1;
  if (0x3f < *param_1) {
    return (byte *)0x0;
  }
  if (pbVar1 < pbVar5) {
    do {
      pbVar2 = pbVar1 + 1;
      bVar3 = *pbVar1;
      uVar4 = (uint)bVar3;
      pbVar1 = param_2;
      if (param_3 != 0) {
        if (uVar4 == param_3 || uVar4 == 0x2e) {
          *param_2 = (byte)param_3;
          pbVar1 = param_2 + 1;
        }
        else if (uVar4 < 0x21) {
          pbVar1 = param_2 + 3;
          *param_2 = (byte)param_3;
          param_2[1] = 0x30;
          param_2[2] = bVar3 / 10 + 0x30;
          bVar3 = bVar3 % 10 + 0x30;
        }
      }
      param_2 = pbVar1 + 1;
      *pbVar1 = bVar3;
      pbVar1 = pbVar2;
    } while (pbVar5 != pbVar2);
  }
  *param_2 = 0;
  return param_2;
}
