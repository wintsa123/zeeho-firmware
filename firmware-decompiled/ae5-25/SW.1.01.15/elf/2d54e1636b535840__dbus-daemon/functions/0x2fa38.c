// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f9b8、FUN_0002f958，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002fa38
// 地址：0x2fa38
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fa38(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = FUN_0002f9b8(param_1,param_3);
    return uVar2;
  }
  piVar1 = (int *)FUN_0002f958(param_3);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (*param_1 == 0) {
      *piVar1 = (int)piVar1;
      piVar1[1] = (int)piVar1;
      *param_1 = (int)piVar1;
      return 1;
    }
    *piVar1 = param_2;
    uVar2 = 1;
    piVar1[1] = *(int *)(param_2 + 4);
    *(int **)(param_2 + 4) = piVar1;
    *(int **)piVar1[1] = piVar1;
  }
  return uVar2;
}
