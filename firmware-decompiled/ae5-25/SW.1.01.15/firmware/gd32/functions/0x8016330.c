// 功能：处理待回复标志，准备两字节诊断响应并清除待办状态。
// 名称：FUN_08016330
// 地址：0x8016330
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08016330(void)

{
  int *piVar1;

  piVar1 = _DAT_200008dc;
  if (DAT_200008d8 == '\x01') {
    DAT_200008d8 = '\0';
    *(undefined1 *)(*_DAT_200008dc + 1) = DAT_200008e0;
    *(undefined2 *)(piVar1 + 1) = 2;
    FUN_08015578();
  }
  return;
}
