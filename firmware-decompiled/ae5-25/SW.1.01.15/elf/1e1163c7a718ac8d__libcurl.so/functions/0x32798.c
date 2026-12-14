// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cc20，操作全局量 LAB_000327c6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032798
// 地址：0x32798
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00032798(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 8);
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  piVar2 = (int *)*piVar4;
  piVar1 = *(int **)(param_1 + 4);
  if (piVar2 != (int *)0x0) {
    if (piVar1 == (int *)0x0) {
      *piVar4 = 0;
      return;
    }
    if (piVar2 != piVar1) {
      piVar3 = piVar1;
      do {
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) {
          *piVar4 = 0;
          goto LAB_000327c6;
        }
      } while (piVar2 != piVar3);
    }
    FUN_0001cc20(param_1,piVar2,param_2,0);
    piVar1 = *(int **)(param_1 + 4);
    *piVar4 = 0;
  }
LAB_000327c6:
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000327d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
  return;
}
