// 功能：功能未能确认；函数体调用了 FUN_0005665c。
// 名称：FUN_00056778
// 地址：0x56778
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00056778(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  uVar2 = 0;
  iVar3 = 0x4c;
  while (iVar1 = FUN_0005665c(&DAT_000a77dd), iVar1 != 0) {
    bVar4 = iVar3 != iVar1;
    iVar3 = iVar1;
    if (bVar4) {
      uVar2 = uVar2 ^ 1;
    }
  }
  return uVar2;
}
