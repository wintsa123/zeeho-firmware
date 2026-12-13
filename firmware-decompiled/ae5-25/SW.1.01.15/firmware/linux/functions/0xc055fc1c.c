// 功能：显示 bind。
// 名称：show_bind
// 地址：0xc055fc1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 show_bind(int param_1,undefined4 param_2,char *param_3)

{
  int *piVar2;
  int *piVar1;
  int param3;

  piVar1 = (int *)&DAT_c0848624;
  do {
    piVar2 = piVar1 + 1;
    if (**(int **)(param_1 + 0x4c) == *piVar1) {
      param3 = 1;
      goto LAB_c055fc3a;
    }
    piVar1 = piVar2;
  } while (piVar2 != (int *)&DAT_c0848720);
  param3 = 0;
LAB_c055fc3a:
  snprintf(param_3,0x1000,"%i\n",param3);
  return 2;
}
