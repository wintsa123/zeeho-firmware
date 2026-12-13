// 功能：检查 set。
// 名称：check_set
// 地址：0xc059dc04
// 组件：Linux
// 反编译器：Ghidra 12.2

bool check_set(undefined8 *param_1,char *param_2)

{
  undefined8 uVar1;
  char *pcStack_c;

  if ((*param_2 == '-') && (param_2[1] == '\0')) {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)((int)param_1 + 4) = 0xffffffff;
    return false;
  }
  uVar1 = simple_strtoull(param_2,&pcStack_c,0);
  *param_1 = uVar1;
  return *pcStack_c != '\0';
}
