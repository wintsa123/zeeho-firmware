// 功能：功能未能确认；函数体调用了 FUN_0008b934、FUN_00097564。
// 名称：FUN_00075040
// 地址：0x75040
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00075040(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar3 = FUN_0008b934();
  iVar2 = DAT_000d9a80;
  iVar5 = *(int *)(DAT_000d9a80 + 0x18) + iVar3;
  if (*(uint *)(DAT_000d9a80 + 0x1c) < iVar5 + 0xfU) {
    puVar1 = (undefined4 *)(DAT_000d9a80 + 0x20);
    *(int *)(DAT_000d9a80 + 0x1c) = iVar5 + 0x7f;
    uVar4 = FUN_00097564(*puVar1);
    *(undefined4 *)(iVar2 + 0x20) = uVar4;
  }
  FUN_0009d99a(*(int *)(iVar2 + 0x20) + *(int *)(iVar2 + 0x18),param_1,iVar3);
  *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar3;
  return;
}
