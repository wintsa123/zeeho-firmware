// 功能：功能未能确认；函数体调用了 FUN_0001b8f8。
// 名称：FUN_0001b92c
// 地址：0x1b92c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0001b92c(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  do {
    uVar1 = (&DAT_000a5348)[iVar3 * 2];
    iVar2 = FUN_0001b8f8((uint)uVar1);
    if (iVar2 == param_1) {
      return (uint)uVar1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x1f);
  return 0xffffffff;
}
