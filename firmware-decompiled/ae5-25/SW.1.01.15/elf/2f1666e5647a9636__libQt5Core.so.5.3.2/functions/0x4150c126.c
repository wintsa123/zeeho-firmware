// 功能：功能未能确认；可见调用方 QString::multiArg。
// 名称：FUN_4150c126
// 地址：0x4150c126
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4150c126(int param_1,int *param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *param_2 + 1;
  if ((iVar2 < param_3) &&
     (((*(short *)(param_1 + iVar2 * 2) != 0x4c || (iVar2 = *param_2 + 2, iVar2 < param_3)) &&
      (uVar1 = *(ushort *)(param_1 + iVar2 * 2) - 0x30, uVar1 < 10)))) {
    while ((iVar2 = iVar2 + 1, iVar2 < param_3 &&
           (uVar3 = *(ushort *)(param_1 + iVar2 * 2) - 0x30, uVar3 < 10))) {
      uVar1 = uVar1 * 10 + uVar3;
    }
    if ((int)uVar1 <= param_4) {
      *param_2 = iVar2;
      return uVar1;
    }
  }
  return 0xffffffff;
}
