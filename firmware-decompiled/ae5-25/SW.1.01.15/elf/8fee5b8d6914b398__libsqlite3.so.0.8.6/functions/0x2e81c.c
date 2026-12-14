// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0002e7fc，根据条件分支处理。
// 名称：FUN_0002e81c
// 地址：0x2e81c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002e81c(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  uint uVar2;

  uVar2 = 0;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    uVar2 = sVar1 & 0x3fffffff;
  }
  FUN_0002e7fc(param_1,param_2,uVar2,param_4);
  return;
}
