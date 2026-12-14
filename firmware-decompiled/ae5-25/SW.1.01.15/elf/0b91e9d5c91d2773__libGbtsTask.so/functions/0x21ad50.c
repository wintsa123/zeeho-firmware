// 功能：实现 CsrBtGattScanReqSizeof：解析输入并执行相应处理流程；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtGattScanReqSizeof
// 地址：0x21ad50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0021ad98) */

void CsrBtGattScanReqSizeof(int param_1)

{
  int iVar1;
  int iVar2;

  if ((param_1 != 0) && (*(char *)(param_1 + 0x10) != '\0')) {
    iVar2 = *(int *)(param_1 + 0x14);
    iVar1 = iVar2 + ((byte)(*(char *)(param_1 + 0x10) - 1) + 1) * 8;
    do {
      iVar2 = iVar2 + 8;
    } while (iVar2 != iVar1);
  }
  return;
}
