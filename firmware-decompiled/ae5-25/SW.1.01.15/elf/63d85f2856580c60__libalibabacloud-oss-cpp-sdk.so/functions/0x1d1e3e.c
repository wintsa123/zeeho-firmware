// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d2d20、FUN_001cef3c、FUN_001d1cd8，根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_1 + 0x44 处的函数指针间接调用。
// 名称：FUN_001d1e3e
// 地址：0x1d1e3e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d1e3e(int *param_1)

{
  undefined4 uVar1;
  char *pcVar2;

  param_1[0x15] = 1;
  param_1[6] = 1;
  uVar1 = FUN_001d2d20(param_1[0x14],param_1 + 0x15);
  pcVar2 = (char *)FUN_001cef3c(uVar1,param_1 + 0xd);
  if (*pcVar2 == '\0') {
    FUN_001d1cd8(param_1,0xf,0,0);
  }
  else {
    (**(code **)(*param_1 + 0x44))(param_1,pcVar2,0,param_1 + 0x15);
  }
  return;
}
