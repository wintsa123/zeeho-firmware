// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00035910_1、LAB_0003605c_1，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036540
// 地址：0x36540
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00036540(undefined4 *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;

  if (param_1 == (undefined4 *)0x0) {
    return 0x2b;
  }
  if ((param_1[2] != 4) || ((int *)param_1[8] != param_2)) {
    if ((code *)param_1[7] != (code *)0x0) {
      (*(code *)param_1[7])(param_1[8]);
    }
    param_1[8] = param_1;
    *(undefined8 *)(param_1 + 0x10) = 0;
    param_1[5] = 0;
    param_1[3] = param_1[3] & 0xfffffffb;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[4] = 0;
    param_1[9] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[2] = 0;
    param_1[0x12] = 0;
    param_1[0x5a] = 1;
    if (param_2 != (int *)0x0) {
      if (*param_2 != 0) {
        return 0x2b;
      }
      piVar1 = (int *)*param_1;
      if ((int *)*param_1 != (int *)0x0) {
        while (((undefined4 *)*piVar1 != (undefined4 *)0x0 &&
               (piVar2 = *(int **)*piVar1, piVar2 != (int *)0x0))) {
          piVar1 = piVar2;
        }
        if (piVar1 == param_2) {
          return 0x2b;
        }
      }
      *param_2 = (int)param_1;
      param_1[6] = &LAB_00035910_1;
      if (param_3 == 0) {
        pcVar3 = FUN_000355b4 + 1;
      }
      else {
        pcVar3 = (code *)&LAB_0003605c_1;
      }
      param_1[7] = pcVar3;
      param_1[8] = param_2;
      *(undefined8 *)(param_1 + 0x10) = 0xff;
      param_1[2] = 4;
      return 0;
    }
  }
  return 0;
}
