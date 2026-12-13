// 功能：功能未能确认；函数体调用了 FUN_0008b8ec。
// 名称：FUN_000489a4
// 地址：0x489a4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000489a4(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar1 = (int *)*(int *)(DAT_000d9a80 + 0x9c);
  piVar4 = (int *)(DAT_000d9a80 + 0x9c);
  while ((piVar3 = piVar1, piVar3 != (int *)0x0 &&
         (iVar2 = FUN_0008b8ec(param_1,piVar3[1]), iVar2 != 0))) {
    piVar1 = (int *)*piVar3;
    piVar4 = piVar3;
  }
  return (int)piVar4;
}
