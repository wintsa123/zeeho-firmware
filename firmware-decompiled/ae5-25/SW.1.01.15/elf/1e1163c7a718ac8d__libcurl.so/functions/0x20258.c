// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eba0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020258
// 地址：0x20258
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00020258(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  if (param_1 == 0) {
    return;
  }
  piVar4 = (int *)(param_1 + -4);
  do {
    piVar4 = piVar4 + 1;
    piVar1 = (int *)*piVar4;
    if (piVar1 != (int *)0x0) {
      piVar2 = piVar1;
      piVar5 = piVar1;
      do {
        piVar3 = (int *)*piVar2;
        piVar6 = piVar2;
        if (piVar2[7] == 0 && piVar2[6] == 0) {
          if (piVar1 == piVar2) {
            piVar1 = piVar3;
          }
          if (piVar2 == piVar5) {
            piVar5 = piVar3;
          }
          else {
            *piVar5 = (int)piVar3;
          }
          FUN_0001eba0();
          *(int *)(param_1 + 0x404) = *(int *)(param_1 + 0x404) + -1;
          piVar6 = piVar5;
        }
        piVar2 = piVar3;
        piVar5 = piVar6;
      } while (piVar3 != (int *)0x0);
      *piVar4 = (int)piVar1;
    }
  } while (piVar4 != (int *)(param_1 + 0x3fc));
  return;
}
