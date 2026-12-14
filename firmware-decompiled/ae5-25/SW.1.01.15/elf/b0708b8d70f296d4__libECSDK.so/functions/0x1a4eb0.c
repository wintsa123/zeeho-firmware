// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a3a7c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001a4eb0
// 地址：0x1a4eb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a4eb0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;

  if (param_1 == 0) {
    return;
  }
  puVar4 = (undefined4 *)(param_1 + -4);
  do {
    puVar4 = puVar4 + 1;
    piVar3 = (int *)*puVar4;
    if (piVar3 != (int *)0x0) {
      piVar1 = piVar3;
      piVar5 = piVar3;
      do {
        piVar2 = (int *)*piVar1;
        piVar6 = piVar1;
        if (piVar1[7] == 0 && piVar1[6] == 0) {
          if (piVar3 == piVar1) {
            piVar3 = piVar2;
          }
          if (piVar1 == piVar5) {
            piVar5 = piVar2;
          }
          else {
            *piVar5 = (int)piVar2;
          }
          FUN_001a3a7c();
          *(int *)(param_1 + 0x408) = *(int *)(param_1 + 0x408) + -1;
          piVar6 = piVar5;
        }
        piVar1 = piVar2;
        piVar5 = piVar6;
      } while (piVar2 != (int *)0x0);
      *puVar4 = piVar3;
    }
  } while (puVar4 != (undefined4 *)(param_1 + 0x3fc));
  return;
}
