// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076e6a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009a098
// 地址：0x9a098
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a098(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00076e6a(*param_1 + 0x10,param_2);
  }
  return uVar1;
}
