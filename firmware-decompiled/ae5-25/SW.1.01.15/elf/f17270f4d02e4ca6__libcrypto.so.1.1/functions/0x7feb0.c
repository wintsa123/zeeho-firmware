// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fgets、strlen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007feb0
// 地址：0x7feb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_0007feb0(int param_1,char *param_2,int param_3)

{
  size_t sVar1;
  char *pcVar2;

  *param_2 = '\0';
  pcVar2 = fgets(param_2,param_3,*(FILE **)(param_1 + 0x24));
  if ((pcVar2 == (char *)0x0) || (*param_2 == '\0')) {
    return 0;
  }
  sVar1 = strlen(param_2);
  return sVar1;
}
