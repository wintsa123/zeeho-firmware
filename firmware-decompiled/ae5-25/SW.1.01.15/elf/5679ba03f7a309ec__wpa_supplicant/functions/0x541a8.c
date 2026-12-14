// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053cd6，操作全局量 LAB_000541b4、LAB_000541d8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000541a8
// 地址：0x541a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_000541a8(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;

  if (param_2 == 0) {
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)(param_1 + 0x14)) goto LAB_000541b4;
LAB_000541d8:
    piVar2 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00053cd6();
LAB_000541b4:
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar2 = piVar1;
    if (param_3 != 0) {
      piVar2 = (int *)*piVar1;
      if (piVar1 == piVar2) {
        piVar2 = (int *)0x0;
      }
      if (piVar2 == (int *)(param_1 + 0x14)) goto LAB_000541d8;
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
    }
    piVar2 = piVar2 + 8;
  }
  return piVar2;
}
