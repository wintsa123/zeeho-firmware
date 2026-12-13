// 功能：功能未能确认。
// 名称：key_payload_reserve
// 地址：0xc04ff624
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 key_payload_reserve(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar2 = param_2 - (uint)*(ushort *)(param_1 + 0x3e);
  if ((iVar2 == 0) || (-1 < *(int *)(param_1 + 0x44) << 0x1d)) {
    *(short *)(param_1 + 0x3e) = (short)param_2;
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x24) == 0) {
    uVar4 = 25000000;
    iVar3 = *(int *)(param_1 + 0x20);
  }
  else {
    uVar4 = 20000;
    iVar3 = *(int *)(param_1 + 0x20);
  }
  if (iVar2 < 1) {
    uVar1 = *(int *)(iVar3 + 0x2c) + iVar2;
  }
  else {
    uVar1 = *(int *)(iVar3 + 0x2c) + iVar2;
    if ((uVar4 <= uVar1) || ((int)uVar1 < *(int *)(iVar3 + 0x2c))) {
      return 0xffffff86;
    }
  }
  *(uint *)(iVar3 + 0x2c) = uVar1;
  *(short *)(param_1 + 0x3c) = (short)iVar2 + *(short *)(param_1 + 0x3c);
  *(short *)(param_1 + 0x3e) = (short)param_2;
  return 0;
}
