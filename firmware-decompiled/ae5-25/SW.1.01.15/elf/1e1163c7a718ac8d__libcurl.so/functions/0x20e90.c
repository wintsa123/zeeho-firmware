// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020e90
// 地址：0x20e90
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

char * FUN_00020e90(char *param_1,char param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;

  if (param_3 == 0) {
    return (char *)0x0;
  }
  pcVar1 = param_1 + (param_3 - 1U);
  if (!CARRY4((uint)param_1,param_3 - 1U)) {
    do {
      pcVar2 = pcVar1 + -1;
      if (*pcVar1 == param_2) {
        return pcVar1;
      }
      pcVar1 = pcVar2;
    } while (param_1 <= pcVar2);
  }
  return (char *)0x0;
}
