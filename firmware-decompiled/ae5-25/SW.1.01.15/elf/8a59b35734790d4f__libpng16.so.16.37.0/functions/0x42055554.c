// 功能：实现 png_handle_as_unknown：解析输入并执行相应处理流程；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x388、0x38c。
// 名称：png_handle_as_unknown
// 地址：0x42055554
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

char png_handle_as_unknown(int param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;

  if ((param_2 == (char *)0x0 || param_1 == 0) || (*(int *)(param_1 + 0x388) == 0)) {
    return '\0';
  }
  pcVar2 = *(char **)(param_1 + 0x38c) + *(int *)(param_1 + 0x388) * 5;
  while ((((pcVar1 = pcVar2 + -5, *param_2 != *pcVar1 || (param_2[1] != pcVar2[-4])) ||
          (param_2[2] != pcVar2[-3])) || (param_2[3] != pcVar2[-2]))) {
    pcVar2 = pcVar1;
    if (pcVar1 <= *(char **)(param_1 + 0x38c)) {
      return '\0';
    }
  }
  return pcVar2[-1];
}
