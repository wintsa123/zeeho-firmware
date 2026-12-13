// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_00012190
// 地址：0x12190
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00012190(undefined4 param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  if (sVar1 < 6) {
    return 0;
  }
  FUN_000120a0(param_1,param_2,param_3);
  return 0;
}
