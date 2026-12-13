// 功能：功能未能确认；可见对 debugf_ 的调用。
// 名称：SameDomainLabel
// 地址：0x1518ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 SameDomainLabel(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;

  if (0x3f < *param_1) {
    debugf_("Malformed label (too long)");
    return 0;
  }
  uVar2 = (uint)*param_2;
  if (uVar2 != *param_1) {
    return 0;
  }
  if (uVar2 != 0) {
    pbVar3 = param_1 + uVar2;
    do {
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      uVar2 = (uint)*param_1;
      uVar1 = (uint)*param_2;
      if (uVar2 - 0x41 < 0x1a) {
        uVar2 = uVar2 + 0x20 & 0xff;
      }
      if (uVar1 - 0x41 < 0x1a) {
        uVar1 = uVar1 + 0x20 & 0xff;
      }
      if (uVar2 != uVar1) {
        return 0;
      }
    } while (param_1 != pbVar3);
  }
  return 1;
}
