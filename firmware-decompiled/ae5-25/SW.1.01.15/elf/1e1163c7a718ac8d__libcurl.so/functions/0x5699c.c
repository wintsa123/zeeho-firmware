// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cf0c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005699c
// 地址：0x5699c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0005699c(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  iVar1 = FUN_0001cf0c(*(undefined4 *)(param_1 + 4));
  if (iVar1 != -1) {
    iVar2 = *(int *)(iVar2 + 4);
    if (iVar2 == 3) {
      *param_3 = iVar1;
      return 0x10000;
    }
    if (iVar2 == 2) {
      *param_3 = iVar1;
      return 1;
    }
  }
  return 0;
}
