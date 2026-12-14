// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003f934，使用字符串 "<NULL>"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003f1b2
// 地址：0x3f1b2
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0003f1b2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char *param_5,uint param_6,int param_7,int param_8)

{
  int local_14;
  int local_10;
  int local_c;

  local_14 = 0;
  if (param_5 == (char *)0x0) {
    param_5 = "<NULL>";
  }
  for (local_10 = 0; param_5[local_10] != '\0'; local_10 = local_10 + 1) {
  }
  local_c = param_7 - local_10;
  if (local_c < 0) {
    local_c = 0;
  }
  if ((param_6 & 1) != 0) {
    local_c = -local_c;
  }
  for (; (0 < local_c && (local_14 < param_8)); local_14 = local_14 + 1) {
    FUN_0003f934(param_1,param_2,param_3,param_4,0x20);
    local_c = local_c + -1;
  }
  for (; (*param_5 != '\0' && (local_14 < param_8)); local_14 = local_14 + 1) {
    FUN_0003f934(param_1,param_2,param_3,param_4,*param_5);
    param_5 = param_5 + 1;
  }
  for (; (local_c < 0 && (local_14 < param_8)); local_14 = local_14 + 1) {
    FUN_0003f934(param_1,param_2,param_3,param_4,0x20);
    local_c = local_c + 1;
  }
  return;
}
