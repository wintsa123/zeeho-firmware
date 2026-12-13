// 功能：功能未能确认。
// 名称：FUN_000895c4
// 地址：0x895c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000895c4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;

  pbVar2 = (byte *)*param_2;
  if (((*pbVar2 - 0x30 & 0xff) < 10) && ((pbVar2[1] - 0x30 & 0xff) < 10)) {
    uVar3 = (*pbVar2 - 0x30) * 10 + (pbVar2[1] - 0x30);
    if (uVar3 - 1 < 0x1f) {
      *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) & 0xfe0f | (ushort)((uVar3 & 0x1f) << 4);
      uVar1 = 0;
      *param_2 = pbVar2 + 2;
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
