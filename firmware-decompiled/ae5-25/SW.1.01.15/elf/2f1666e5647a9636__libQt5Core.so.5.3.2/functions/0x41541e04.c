// 功能：功能未能确认；可见调用方 qHBLoadFace。
// 名称：FUN_41541e04
// 地址：0x41541e04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41541e04(int param_1,int param_2,undefined2 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  if ((param_1 == 0) || (param_3 == (undefined2 *)0x0)) {
    uVar2 = FUN_41549306(0x1a66);
    return uVar2;
  }
  uVar1 = 0;
  do {
    uVar3 = uVar1;
    if ((uint)*(ushort *)(param_1 + 0x18) <= (uVar3 & 0xffff)) {
      return 0xffff;
    }
    uVar1 = uVar3 + 1;
  } while (*(int *)(*(int *)(param_1 + 0x14) + -0x18 + (uVar3 + 1) * 0x18) != param_2);
  *param_3 = (short)uVar3;
  return 0;
}
