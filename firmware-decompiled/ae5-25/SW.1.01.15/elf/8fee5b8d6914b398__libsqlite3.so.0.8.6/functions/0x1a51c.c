// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001a546，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a51c
// 地址：0x1a51c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001a51c(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;

  piVar1 = (int *)param_2[2];
  if (piVar1 == (int *)0x0) {
    *param_1 = (int)param_3;
    param_3[3] = (int)param_2;
    param_2[2] = (int)param_3;
    return;
  }
  do {
    if (*piVar1 != 1) {
      if (*piVar1 == 4) {
        if (*param_3 == 1) {
LAB_0001a546:
          piVar1[4] = (int)param_3;
          param_3[2] = (int)piVar1;
          param_3[3] = (int)param_2;
          param_2[2] = (int)param_3;
          return;
        }
      }
      else if ((*param_3 == 1) || (*param_3 == 4)) goto LAB_0001a546;
    }
    if ((int *)piVar1[2] == (int *)0x0) {
      *param_1 = (int)param_3;
      param_3[3] = (int)piVar1;
      piVar1[2] = (int)param_3;
      return;
    }
    param_2 = piVar1;
    piVar1 = (int *)piVar1[2];
  } while( true );
}
