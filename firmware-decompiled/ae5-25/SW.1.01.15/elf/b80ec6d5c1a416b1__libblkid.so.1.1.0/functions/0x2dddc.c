// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0002dd60，根据条件分支处理。
// 名称：FUN_0002dddc
// 地址：0x2dddc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0002dddc(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;

  sVar1 = 0;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
  }
  FUN_0002dd60(param_1,param_2,sVar1,param_4);
  return;
}
