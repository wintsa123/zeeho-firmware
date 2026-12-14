// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202db30
// 地址：0x4202db30
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202db30(int *param_1,int param_2,int *param_3)

{
  char *pcVar1;

  if (param_2 < param_1[1]) {
    pcVar1 = (char *)(*param_1 + param_2 + -1);
    do {
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 != ' ' && *pcVar1 != '\t') break;
      param_2 = param_2 + 1;
    } while (param_2 != param_1[1]);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = param_2;
  }
  return;
}
