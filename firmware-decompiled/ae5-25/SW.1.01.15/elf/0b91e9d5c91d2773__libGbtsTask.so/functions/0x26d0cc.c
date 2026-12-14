// 功能：实现 CH_DataTxPending：处理相关业务逻辑；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
