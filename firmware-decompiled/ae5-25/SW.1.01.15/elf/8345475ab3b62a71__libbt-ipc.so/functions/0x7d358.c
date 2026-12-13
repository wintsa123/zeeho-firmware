// 功能：功能未能确认；可见对 __aeabi_uidiv 的调用。
// 名称：OI_CODEC_SBC_CalculateBitpool
// 地址：0x7d358
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined2 OI_CODEC_SBC_CalculateBitpool(int param_1,short param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  ushort uVar4;
  short sVar5;

  cVar1 = *(char *)(param_1 + 7);
  uVar4 = (ushort)*(byte *)(param_1 + 5);
  uVar3 = (uint)*(byte *)(param_1 + 3);
  if (cVar1 == '\x03') {
    sVar5 = uVar4 * 9;
  }
  else if (cVar1 == '\0') {
    sVar5 = uVar4 << 2;
  }
  else {
    sVar5 = uVar4 << 3;
    if (cVar1 == '\x01') {
      uVar3 = uVar3 << 1;
    }
  }
  uVar2 = __aeabi_uidiv((param_2 + -4) * 8 - sVar5,uVar3);
  return uVar2;
}
