// 功能：功能未能确认；函数体调用了 FUN_000974ee、FUN_000350f0。
// 名称：FUN_0003518c
// 地址：0x3518c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003518c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = param_2;
  do {
    puVar2 = puVar2 + 1;
    if ((char *)*puVar2 == (char *)0x0) goto LAB_000351a8;
  } while (*(char *)*puVar2 == '-');
  uVar1 = FUN_000974ee(&DAT_000a5d36);
  *puVar2 = uVar1;
LAB_000351a8:
  FUN_000350f0(param_1,param_2);
  return;
}
