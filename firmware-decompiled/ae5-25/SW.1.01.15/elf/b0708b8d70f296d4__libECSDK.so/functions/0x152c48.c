// 功能：功能未能确认；可见对 SameDomainName 的调用。
// 名称：ResourceRecordAnswersUnicastResponse
// 地址：0x152c48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ResourceRecordAnswersUnicastResponse(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if ((*(int *)(param_1 + 0x18) != 0) &&
     ((*(int *)(param_1 + 0x18) != *(int *)(param_2 + 0x118) && *(int *)(param_2 + 0x118) != 0 ||
      (*(short *)(param_2 + 0x132) != 0)))) {
    return false;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 2);
  if (uVar3 != 5) {
    uVar2 = (uint)*(ushort *)(param_2 + 0x234);
    if (uVar3 != uVar2 && uVar2 != 0xff) {
      bVar4 = uVar2 == 0xfe;
      if (uVar2 < 0xff) {
        bVar4 = uVar3 == 0x2f;
      }
      if (!bVar4) {
        return false;
      }
      if (((uint)*(byte *)(*(int *)(param_1 + 0x20) + (uint)(*(ushort *)(param_2 + 0x234) >> 3) + 4)
          & 0x80 >> (uVar2 & 7)) != 0) {
        return false;
      }
    }
  }
  if (*(short *)(param_1 + 4) != *(short *)(param_2 + 0x236) && *(short *)(param_2 + 0x236) != 0xff)
  {
    return false;
  }
  if (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 4)) {
    iVar1 = SameDomainName(*(undefined4 *)(param_1 + 0x1c),param_2 + 0x134);
    return iVar1 != 0;
  }
  return false;
}
