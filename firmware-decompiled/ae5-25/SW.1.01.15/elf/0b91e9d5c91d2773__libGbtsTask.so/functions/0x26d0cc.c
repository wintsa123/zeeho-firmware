// 功能：功能未能确认；可见循环处理逻辑。
// 名称：CH_DataTxPending
// 地址：0x26d0cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026d118) */

void CH_DataTxPending(int param_1)

{
  int iVar1;
  int *piVar2;

  if ((((*(char *)(param_1 + 0x36) == '\0') && (*(int *)(param_1 + 0x48) == 0)) &&
      (*(int *)(param_1 + 0x44) == 0)) && (*(int *)(param_1 + 0x38) == 0)) {
    piVar2 = (int *)(param_1 + 0x3c);
    do {
      if ((int *)(param_1 + 0x44) == piVar2) {
        return;
      }
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
    } while (iVar1 == 0);
  }
  return;
}
