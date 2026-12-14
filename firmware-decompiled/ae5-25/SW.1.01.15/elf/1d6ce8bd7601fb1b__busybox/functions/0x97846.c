// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00097846
// 地址：0x97846
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00097846(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)*param_1;
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = piVar1[1];
    *param_1 = *piVar1;
    FUN_0008603c();
  }
  return uVar2;
}
