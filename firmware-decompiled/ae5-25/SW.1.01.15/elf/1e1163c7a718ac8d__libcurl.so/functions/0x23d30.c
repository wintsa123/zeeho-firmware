// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023d30
// 地址：0x23d30
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00023d30(int *param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_2 < (uint)param_1[1]) {
    uVar1 = *(undefined4 *)(*param_1 + param_2 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
