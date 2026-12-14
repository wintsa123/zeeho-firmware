// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097a30，包含循环遍历，返回处理结果。
// 名称：FUN_000961d8
// 地址：0x961d8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000961d8(int *param_1,undefined4 param_2)

{
  char *pcVar1;

  while ((param_1 != (int *)0x0 &&
         ((pcVar1 = (char *)FUN_00097a30(param_1[1],param_2), pcVar1 == (char *)0x0 ||
          (*pcVar1 != '='))))) {
    param_1 = (int *)*param_1;
  }
  return (int)param_1;
}
