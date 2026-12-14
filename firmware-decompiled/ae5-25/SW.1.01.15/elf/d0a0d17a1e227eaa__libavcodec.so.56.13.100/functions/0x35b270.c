// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x16e0、0x1ca4、0x10f0。
// 名称：FUN_0035b270
// 地址：0x35b270
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0035b270(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x16e0) == 0) {
    (**(code **)(param_1 + 0x1ca4))
              (*(undefined4 *)(param_1 + 0x10f0),*(undefined4 *)(param_1 + 0x2e0),param_2);
    if (*(int *)(param_1 + 0x10ac) != 0) {
      (**(code **)(param_1 + 0x1ca8))
                (*(int *)(param_1 + 0x10f0) + *(int *)(param_1 + 0x2e0) * -0x10,
                 *(int *)(param_1 + 0x2e0),param_2);
    }
    (**(code **)(param_1 + 0x1ca8))
              (*(int *)(param_1 + 0x10f0) + *(int *)(param_1 + 0x2e0) * -0x10 + 8,
               *(int *)(param_1 + 0x2e0),param_2);
    piVar1 = (int *)(param_1 + 0x10f4);
    do {
      piVar2 = piVar1 + 1;
      (**(code **)(param_1 + 0x1c9c))(*piVar1,*(undefined4 *)(param_1 + 0x2e4),param_2);
      if (*(int *)(param_1 + 0x10ac) != 0) {
        (**(code **)(param_1 + 0x1ca0))
                  (*piVar1 + *(int *)(param_1 + 0x2e4) * -8,*(int *)(param_1 + 0x2e4),param_2);
      }
      piVar1 = piVar2;
    } while ((int *)(param_1 + 0x10fc) != piVar2);
  }
  (**(code **)(param_1 + 0x1ca4))
            (*(int *)(param_1 + 0x10f0) + *(int *)(param_1 + 0x2e0) * 8,*(int *)(param_1 + 0x2e0),
             param_2);
  if (*(int *)(param_1 + 0x10b0) != *(int *)(param_1 + 0x32c) + -1) {
    return;
  }
  if (*(int *)(param_1 + 0x10ac) != 0) {
    (**(code **)(param_1 + 0x1ca8))
              (*(undefined4 *)(param_1 + 0x10f0),*(undefined4 *)(param_1 + 0x2e0),param_2);
    (**(code **)(param_1 + 0x1ca0))
              (*(undefined4 *)(param_1 + 0x10f4),*(undefined4 *)(param_1 + 0x2e4),param_2);
    (**(code **)(param_1 + 0x1ca0))
              (*(undefined4 *)(param_1 + 0x10f8),*(undefined4 *)(param_1 + 0x2e4),param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x0035b39e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x1ca8))
            (*(int *)(param_1 + 0x10f0) + 8,*(undefined4 *)(param_1 + 0x2e0),param_2);
  return;
}
