// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c4c8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202c528
// 地址：0x4202c528
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202c528(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;

  piVar1 = (int *)FUN_4202c4c8(param_2);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    piVar3 = (int *)*param_1;
    if (piVar3 == (int *)0x0) {
      *piVar1 = (int)piVar1;
      piVar1[1] = (int)piVar1;
      *param_1 = piVar1;
      return 1;
    }
    piVar1[1] = (int)piVar3;
    *piVar1 = *piVar3;
    *piVar3 = (int)piVar1;
    *(int **)(*piVar1 + 4) = piVar1;
    if (piVar3 == (int *)*param_1) {
      *param_1 = piVar1;
      uVar2 = 1;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
