// 功能：功能未能确认；可见对 xmlDictOwns 的调用。
// 名称：FUN_000a7e94
// 地址：0xa7e94
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000a7e94(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x14) == 0) {
    if (iVar1 != 0) goto LAB_000a7ec0;
  }
  else if (iVar1 != 0) {
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x50) != 0) {
      iVar1 = xmlDictOwns();
      if (iVar1 != 0) goto LAB_000a7eb0;
      iVar1 = *(int *)(param_1 + 4);
    }
LAB_000a7ec0:
    (*xmlFree)(iVar1);
    (*xmlFree)(param_1);
    return;
  }
LAB_000a7eb0:
  (*xmlFree)(param_1);
  return;
}
