// 功能：功能未能确认；函数体调用了 FUN_0008b2c4。
// 名称：FUN_000878c0
// 地址：0x878c0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined * FUN_000878c0(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;

  puVar2 = &DAT_000c68d2;
  iVar3 = 0;
  while( true ) {
    uVar4 = (uint)(byte)puVar2[0x10];
    iVar1 = FUN_0008b2c4(param_1,puVar2,uVar4);
    if ((iVar1 == 0) &&
       ((&DAT_000c68d2)[uVar4 + iVar3 * 0x14] == (*(byte *)(param_1 + uVar4) & puVar2[0x11])))
    break;
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 0x14;
  }
  return puVar2;
}
