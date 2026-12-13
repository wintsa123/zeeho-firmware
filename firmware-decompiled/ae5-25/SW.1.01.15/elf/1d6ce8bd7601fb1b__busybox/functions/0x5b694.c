// 功能：功能未能确认；函数体调用了 FUN_000976be。
// 名称：FUN_0005b694
// 地址：0x5b694
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005b694(undefined1 *param_1)

{
  int iVar1;

  iVar1 = FUN_000976be(0x10);
  *(undefined1 **)(iVar1 + 4) = &LAB_0005dfa0_1;
  *(undefined1 *)(iVar1 + 0xc) = *param_1;
  return;
}
