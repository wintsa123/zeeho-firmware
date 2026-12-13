// 功能：功能未能确认；函数体调用了 FUN_0009d972、FUN_000974c8。
// 名称：FUN_000303d8
// 地址：0x303d8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000303d8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = *(byte *)*param_1 - 0x30;
  if ((9 < uVar2) || (iVar1 = FUN_0009d972((byte *)*param_1,param_1,10,uVar2,param_4), iVar1 == 0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("bad field specification");
  }
  return;
}
