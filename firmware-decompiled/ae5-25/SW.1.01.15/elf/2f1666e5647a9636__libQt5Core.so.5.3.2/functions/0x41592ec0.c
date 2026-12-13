// 功能：功能未能确认；函数体调用了 FUN_41592e88。
// 名称：FUN_41592ec0
// 地址：0x41592ec0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_41592ec0(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;

  iVar2 = FUN_41592e88();
  if (iVar2 == 0) {
    return 0;
  }
  pbVar3 = *(byte **)(param_1 + 4);
  *(byte **)(param_1 + 4) = pbVar3 + 1;
  bVar1 = *pbVar3;
  if (bVar1 != 0x2c) {
    if (bVar1 < 0x2d) {
      if (bVar1 == 0x22) {
        return 0x22;
      }
      return 0;
    }
    if (bVar1 != 0x5d) {
      if (bVar1 < 0x5e) {
        if (bVar1 == 0x3a) goto LAB_41592ef2;
        bVar4 = bVar1 == 0x5b;
      }
      else {
        if (bVar1 == 0x7b) goto LAB_41592ef2;
        bVar4 = bVar1 == 0x7d;
      }
      if (!bVar4) {
        return 0;
      }
    }
  }
LAB_41592ef2:
  FUN_41592e88(param_1);
  return bVar1;
}
