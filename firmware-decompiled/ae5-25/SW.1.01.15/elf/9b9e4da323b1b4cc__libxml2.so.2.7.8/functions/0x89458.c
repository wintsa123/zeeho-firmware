// 功能：功能未能确认；函数体调用了 FUN_000828f8。
// 名称：xmlSchemaSAXUnplug
// 地址：0x89458
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaSAXUnplug(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == (int *)0x0) || (*param_1 != -0x23bc45df)) {
    uVar1 = 0xffffffff;
  }
  else {
    *param_1 = 0;
    FUN_000828f8(param_1[0x25]);
    iVar2 = param_1[2];
    *(int *)param_1[1] = iVar2;
    if (iVar2 != 0) {
      *(int *)param_1[3] = param_1[4];
    }
    (*xmlFree)(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
