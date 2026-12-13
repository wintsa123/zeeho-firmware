// 功能：功能未能确认；函数体调用了 FUN_00097164、FUN_00091322。
// 名称：FUN_000382f8
// 地址：0x382f8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000382f8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_00097164(0,param_1,param_2);
  iVar1 = DAT_000d9a80;
  if (iVar2 - 1U < 0xfffffffd || iVar2 == -2) {
    uVar3 = FUN_00091322(*(undefined4 *)(DAT_000d9a80 + -0x30),param_1,iVar2,DAT_000d9ab8);
    *(undefined4 *)(iVar1 + -0x30) = uVar3;
    *(int *)(iVar1 + -0x14) = *(int *)(iVar1 + -0x14) + iVar2;
  }
  return iVar2;
}
