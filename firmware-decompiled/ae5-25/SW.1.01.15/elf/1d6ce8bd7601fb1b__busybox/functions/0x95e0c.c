// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0009d99a、FUN_00063f0c，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00095e0c
// 地址：0x95e0c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00095e0c(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;

  iVar1 = FUN_000976be(*param_2 + 4);
  FUN_0009d99a(iVar1 + 4,param_2,*param_2);
  while ((int *)*param_3 != (int *)0x0) {
    param_3 = (int *)*param_3;
  }
  *param_3 = iVar1;
  FUN_00063f0c(param_1,param_2,0);
  return 0;
}
