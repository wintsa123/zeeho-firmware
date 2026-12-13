// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_0002d25c
// 地址：0x2d25c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0002d25c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = &DAT_000ec274;
  iVar3 = DAT_000ec274;
  if (DAT_000ec274 != 0) {
    do {
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar2 + 0x1c);
    } while (iVar3 != 0);
    piVar1 = (int *)(iVar2 + 0x1c);
  }
  *piVar1 = param_1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}
