// 功能：功能未能确认；可见对 remove 的调用。
// 名称：FUN_00025698
// 地址：0x25698
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00025698(char *param_1,undefined4 param_2)

{
  remove(param_1);
  FUN_000251bc(param_1,param_2);
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerPropertyUtils.cpp",
               "PropertyUtilsRecoverCustomizeFilePath",0x41,"recover property file(%s) with (%s)\n",
               param_1,param_2);
  return;
}
