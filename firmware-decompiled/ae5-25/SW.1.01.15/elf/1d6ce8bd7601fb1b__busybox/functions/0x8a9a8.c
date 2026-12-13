// 功能：功能未能确认。
// 名称：FUN_0008a9a8
// 地址：0x8a9a8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008a9a8(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = 0;
  while( true ) {
    uVar2 = *(byte *)*param_1 - 0x30;
    if (9 < uVar2) break;
    if ((uVar1 < 0xccccccd) && ((int)uVar2 <= (int)(uVar1 * -10 + 0x7fffffff))) {
      uVar1 = uVar1 * 10 + uVar2;
    }
    else {
      uVar1 = 0xffffffff;
    }
    *param_1 = (byte *)*param_1 + 1;
  }
  return;
}
