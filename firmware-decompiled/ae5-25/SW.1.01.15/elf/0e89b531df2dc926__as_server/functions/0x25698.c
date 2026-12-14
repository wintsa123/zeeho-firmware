// 功能：内部函数：作为内部辅助例程执行数据处理；调用 remove、FUN_000251bc、FUN_0003a7c0、file、with，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c。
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
