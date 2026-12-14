// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414f55b6、FUN_414d552c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41515480
// 地址：0x41515480
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41515480(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (*param_1 != param_2) {
    if (param_2 != 0) {
      FUN_414f55b6(param_2 + 4);
    }
    piVar2 = (int *)*param_1;
    *param_1 = param_2;
    if ((piVar2 != (int *)0x0) && (iVar1 = FUN_414d552c(piVar2 + 1), iVar1 == 0)) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  return param_1;
}
