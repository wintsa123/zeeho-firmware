// 功能：功能未能确认；可见循环处理逻辑。
// 名称：DomainNameLengthLimit
// 地址：0x151a48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint DomainNameLengthLimit(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;

  if ((param_1 < param_2) && (uVar2 = (uint)*param_1, uVar2 < 0x40)) {
    if (uVar2 == 0) {
      return 1;
    }
    pbVar1 = param_1;
    while ((pbVar1 = pbVar1 + uVar2 + 1, pbVar1 < param_2 && (uVar2 = (uint)*pbVar1, uVar2 < 0x40)))
    {
      if (uVar2 == 0) {
        return (uint)(pbVar1 + (1 - (int)param_1)) & 0xffff;
      }
    }
  }
  return 0x101;
}
