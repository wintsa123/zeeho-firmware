// 功能：功能未能确认。
// 名称：FUN_0009e69a
// 地址：0x9e69a
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009e69a(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  while( true ) {
    uVar2 = *(byte *)*param_1 - 0x30;
    if (9 < uVar2) break;
    iVar1 = iVar1 * 10 + uVar2;
    *param_1 = (byte *)*param_1 + 1;
  }
  return iVar1;
}
