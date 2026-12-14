// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4187a938、LAB_4187a936，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4187a90c
// 地址：0x4187a90c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187a90c(int *param_1,char *param_2,char *param_3,int param_4,char param_5,char param_6)

{
  int *piVar1;
  int local_14;

  piVar1 = &local_14;
  local_14 = param_4;
  if (*param_2 == '\0') {
    if (param_5 == '\0') {
      if (*param_3 == '\0') {
        if (param_6 != '\0') goto LAB_4187a938;
      }
      else if ((param_6 == '\0') || (*param_1 == 0)) goto LAB_4187a936;
      if (*param_1 < param_4) goto LAB_4187a924;
      goto LAB_4187a956;
    }
  }
  else {
    if (param_5 == '\0') {
      param_5 = *param_2;
      goto LAB_4187a938;
    }
    if (param_4 <= *param_1) {
LAB_4187a924:
      piVar1 = param_1;
    }
LAB_4187a956:
    param_4 = *piVar1;
  }
LAB_4187a936:
  *param_1 = param_4;
LAB_4187a938:
  *param_2 = param_5;
  if (*param_3 == '\0') {
    param_6 = '\0';
  }
  *param_3 = param_6;
  return;
}
