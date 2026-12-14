// 功能：内部函数：作为内部辅助例程执行数据处理；调用 write、__errno_location，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003bbe4
// 地址：0x3bbe4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

ssize_t FUN_0003bbe4(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;
  size_t sVar3;

  sVar3 = *(size_t *)(*(int *)(param_1 + 8) + 0xc);
  if ((int)sVar3 <= (int)param_3) {
    param_3 = sVar3;
  }
  sVar1 = write(*(int *)(*(int *)(param_1 + 8) + 4),param_2,param_3);
  if (sVar1 == -1) {
    piVar2 = __errno_location();
    return -*piVar2;
  }
  return sVar1;
}
