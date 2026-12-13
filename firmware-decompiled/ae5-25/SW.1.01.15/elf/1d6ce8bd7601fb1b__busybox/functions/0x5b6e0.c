// 功能：功能未能确认；函数体调用了 FUN_000976be。
// 名称：FUN_0005b6e0
// 地址：0x5b6e0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005b6e0(char *param_1)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = FUN_000976be(0x18);
  puVar2 = &LAB_0005e178_1;
  if (*param_1 != 'n') {
    puVar2 = &LAB_0005e124_1;
  }
  *(undefined1 **)(iVar1 + 4) = puVar2;
  return;
}
