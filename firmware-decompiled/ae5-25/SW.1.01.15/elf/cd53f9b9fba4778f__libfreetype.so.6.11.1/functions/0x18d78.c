// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1c 处的操作。
// 名称：ft_synthesize_vertical_metrics
// 地址：0x18d78
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void ft_synthesize_vertical_metrics(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar1 < 0) {
    if (iVar2 < iVar1) {
      iVar2 = iVar1;
    }
  }
  else {
    iVar2 = iVar2 - iVar1;
  }
  if (param_2 == 0) {
    param_2 = (iVar2 * 0xc) / 10;
  }
  *(int *)(param_1 + 0x1c) = param_2;
  *(int *)(param_1 + 0x18) = (param_2 - iVar2) / 2;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 8) - *(int *)(param_1 + 0x10) / 2;
  return;
}
