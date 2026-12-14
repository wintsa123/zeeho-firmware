// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0019e0ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0019e11c
// 地址：0x19e11c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019e11c(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;

  sVar1 = strlen(param_2);
  if (param_1 == 0) {
    return 0;
  }
  do {
    iVar2 = FUN_0019e0ec(param_1,param_2,sVar1);
    param_1 = *(int *)(param_1 + 4);
  } while (iVar2 == 0 && param_1 != 0);
  return iVar2;
}
