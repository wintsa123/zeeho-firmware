// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027bd0、FUN_0003cdc0，使用字符串 "REST %d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002791c
// 地址：0x2791c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002791c(int param_1,int param_2)

{
  int iVar1;

  if ((*(int *)(*(int *)(param_1 + 0x10c) + 8) == 0) || (*(int *)(param_2 + 0x29c) == 0)) {
    FUN_00027bd0(param_1);
    return;
  }
  iVar1 = FUN_0003cdc0(param_1,param_2 + 0x248,"REST %d",0);
  if (iVar1 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x1a;
  }
  return;
}
