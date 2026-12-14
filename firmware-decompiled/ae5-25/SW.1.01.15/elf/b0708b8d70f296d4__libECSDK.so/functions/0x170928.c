// 功能：实现 EC_Toupper：处理相关业务逻辑；调用 strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：EC_Toupper
// 地址：0x170928
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_Toupper(char *param_1)

{
  size_t sVar1;
  byte *pbVar2;
  byte *pbVar3;

  sVar1 = strlen(param_1);
  if (sVar1 != 0) {
    pbVar3 = (byte *)(param_1 + -1);
    pbVar2 = pbVar3 + sVar1;
    do {
      pbVar3 = pbVar3 + 1;
      if (*pbVar3 - 0x61 < 0x1a) {
        *pbVar3 = *pbVar3 - 0x20;
      }
    } while (pbVar3 != pbVar2);
  }
  return;
}
