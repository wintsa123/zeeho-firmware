// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00014e22，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014de0
// 地址：0x14de0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00014de0(int *param_1,int param_2)

{
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined1 *)(param_2 + 6) = 0;
  param_1 = (int *)*param_1;
  do {
    if (param_1 == (int *)0x0) {
      return;
    }
    if (param_1[0x560] == *(int *)(param_2 + 0x1580)) {
      if (param_1[0x561] == 4) {
        if (*(char *)((int)param_1 + 0x15f3) == '\0') goto LAB_00014e22;
        *(undefined1 *)(param_2 + 5) = 1;
      }
      if ((param_1[0x561] == 6) && (*(char *)((int)param_1 + 0x15f3) != '\0')) {
        *(undefined1 *)(param_2 + 6) = 1;
      }
    }
LAB_00014e22:
    param_1 = (int *)*param_1;
  } while( true );
}
