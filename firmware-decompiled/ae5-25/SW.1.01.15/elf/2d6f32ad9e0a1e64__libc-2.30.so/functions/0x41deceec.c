// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dece60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41deceec
// 地址：0x41deceec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41deceec(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int local_1c;

  piVar4 = (int *)*param_1;
  piVar3 = &local_1c;
  do {
    while( true ) {
      piVar1 = (int *)FUN_41dece60(param_2 + 0x38,param_2 + 0x40,0,0,param_1 + 5);
      *piVar3 = (int)piVar1;
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      *piVar1 = (int)piVar4;
      piVar4 = (int *)*piVar3;
      *(byte *)((int)piVar4 + 0x1a) = *(byte *)((int)piVar4 + 0x1a) | 4;
      piVar1 = (int *)param_1[1];
      if (piVar1 == (int *)0x0) break;
      piVar3 = (int *)((int)piVar4 + 4);
      param_1 = piVar1;
    }
    while (piVar2 = (int *)param_1[2], piVar2 == piVar1 || piVar2 == (int *)0x0) {
      piVar3 = (int *)*param_1;
      piVar4 = (int *)*piVar4;
      piVar1 = param_1;
      param_1 = piVar3;
      if (piVar3 == (int *)0x0) {
        return local_1c;
      }
    }
    piVar3 = piVar4 + 2;
    param_1 = piVar2;
  } while( true );
}
