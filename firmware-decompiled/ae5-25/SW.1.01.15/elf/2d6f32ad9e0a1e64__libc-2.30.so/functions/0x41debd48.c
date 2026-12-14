// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。
// 名称：FUN_41debd48
// 地址：0x41debd48
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41debd48(int *param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  do {
    do {
      do {
        piVar1 = param_1;
        param_1 = (int *)piVar1[1];
      } while ((int *)piVar1[1] != (int *)0x0);
      param_1 = (int *)piVar1[2];
    } while ((int *)piVar1[2] != (int *)0x0);
    iVar2 = (*param_2)(param_3,piVar1);
    while( true ) {
      if ((iVar2 != 0) || (piVar3 = (int *)*piVar1, piVar3 == (int *)0x0)) {
        return;
      }
      param_1 = (int *)piVar3[2];
      if (param_1 != piVar1 && param_1 != (int *)0x0) break;
      iVar2 = (*param_2)(param_3,piVar3);
      piVar1 = piVar3;
    }
  } while( true );
}
