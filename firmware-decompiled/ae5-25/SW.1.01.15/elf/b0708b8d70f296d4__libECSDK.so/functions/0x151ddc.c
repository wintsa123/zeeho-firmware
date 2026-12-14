// 功能：实现 ConvertDomainNameToCString_withescape：转换、编码或序列化数据；调用 ConvertDomainLabelToCString_withescape，操作全局量 LAB_00151e28，根据条件分支处理，包含循环遍历。
// 名称：ConvertDomainNameToCString_withescape
// 地址：0x151ddc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 *
ConvertDomainNameToCString_withescape
          (byte *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;

  uVar5 = (uint)*param_1;
  pbVar7 = param_1 + 0x100;
  puVar4 = param_2;
  if (uVar5 == 0) {
    puVar4 = param_2 + 1;
    *param_2 = 0x2e;
    uVar5 = (uint)*param_1;
    if (uVar5 == 0) goto LAB_00151e28;
  }
  pbVar6 = (byte *)(uVar5 + 1);
  pbVar2 = param_1 + (int)pbVar6;
  do {
    if ((pbVar7 <= pbVar2) ||
       (puVar3 = (undefined1 *)
                 ConvertDomainLabelToCString_withescape(param_1,puVar4,param_3,pbVar6,param_4),
       puVar3 == (undefined1 *)0x0)) {
      return (undefined1 *)0x0;
    }
    bVar1 = *param_1;
    puVar4 = puVar3 + 1;
    *puVar3 = 0x2e;
    param_1 = param_1 + bVar1 + 1;
    pbVar6 = param_1 + *param_1 + 1;
    pbVar2 = pbVar6;
  } while (*param_1 != 0);
LAB_00151e28:
  *puVar4 = 0;
  return puVar4 + 1;
}
