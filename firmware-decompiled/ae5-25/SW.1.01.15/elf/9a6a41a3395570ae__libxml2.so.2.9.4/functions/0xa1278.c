// 功能：功能未能确认；函数体调用了 FUN_000991b4。
// 名称：xmlSchemaSAXUnplug
// 地址：0xa1278
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaSAXUnplug(int *param_1)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 != -0x23bc45df)) {
    return 0xffffffff;
  }
  *param_1 = 0;
  FUN_000991b4(param_1[0x25]);
  iVar1 = param_1[2];
  *(int *)param_1[1] = iVar1;
  if (iVar1 != 0) {
    *(int *)param_1[3] = param_1[4];
  }
  (*xmlFree)(param_1);
  return 0;
}
