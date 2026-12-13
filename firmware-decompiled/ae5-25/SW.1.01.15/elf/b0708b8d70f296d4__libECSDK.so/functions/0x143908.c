// 功能：Util：判断是否为 ValidUUID。
// 名称：isValidUUID
// 地址：0x143908
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::isValidUUID(char const*) */

undefined4 CarbitECSDK::Util::isValidUUID(char *param_1)

{
  size_t sVar1;
  uint uVar2;
  byte *pbVar3;

  uVar2 = (uint)(byte)*param_1;
  if (uVar2 == 0) {
    ecLog(1,4,"ERROR","UUID invalid ,empty UUID");
    return 0;
  }
  sVar1 = strlen(param_1);
  if (sVar1 != 0) {
    pbVar3 = (byte *)param_1;
    while( true ) {
      if ((9 < uVar2 - 0x30) && (0x19 < (uVar2 & 0xffffffdf) - 0x41)) {
        ecLog(1,3,&DAT_0029ecec,
              "UUID[%s] is invalid, valid UUID must be Combination of letters or numbers, 0-9 or a-z or A-Z"
              ,param_1);
      }
      if (pbVar3 == (byte *)(param_1 + (sVar1 - 1))) break;
      pbVar3 = pbVar3 + 1;
      uVar2 = (uint)*pbVar3;
    }
  }
  return 1;
}
