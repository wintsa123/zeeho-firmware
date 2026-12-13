// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrMblkUnmap
// 地址：0x2b5128
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b515a) */

void CsrMblkUnmap(int *param_1,undefined4 param_2)

{
  if (*param_1 == 0) {
    return;
  }
  CsrPmemFree(param_2);
  return;
}
