// 功能：功能未能确认；函数体调用了 FUN_00080db4、FUN_000971dc。
// 名称：FUN_0004557c
// 地址：0x4557c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004557c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;

  iVar2 = DAT_000d9a80;
  uVar1 = *(ushort *)(DAT_000d9a80 + 0x122);
  *(ushort *)(DAT_000d9a80 + 0x122) = uVar1 | 3;
  if (*(int *)(iVar2 + 8) == 0) {
    *(ushort *)(iVar2 + 0x122) = uVar1 & 0xfffd | 1;
  }
  FUN_00080db4(3,param_2,0x400,0,0,param_2);
  iVar2 = FUN_000971dc(3,iVar2 + 0x110,0x400);
  if (iVar2 != 0x400) {
    FUN_00045558(&LAB_000ac992_1);
  }
  return;
}
