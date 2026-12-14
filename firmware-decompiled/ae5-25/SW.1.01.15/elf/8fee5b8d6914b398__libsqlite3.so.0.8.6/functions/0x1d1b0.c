// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d1b0
// 地址：0x1d1b0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001d1b0(undefined4 param_1,int *param_2,int param_3,uint param_4)

{
  int *piVar1;

  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    do {
      while ((-1 < param_3 &&
             ((*piVar1 != param_3 ||
              ((piVar1[1] < 0x20 && ((int)((param_4 >> (piVar1[1] & 0xffU)) << 0x1f) < 0))))))) {
        param_2 = piVar1 + 4;
        piVar1 = (int *)*param_2;
        if (piVar1 == (int *)0x0) {
          return;
        }
      }
      if ((code *)piVar1[3] != (code *)0x0) {
        (*(code *)piVar1[3])(piVar1[2]);
      }
      *param_2 = piVar1[4];
      FUN_0001cfe0(param_1,piVar1);
      piVar1 = (int *)*param_2;
    } while (piVar1 != (int *)0x0);
  }
  return;
}
