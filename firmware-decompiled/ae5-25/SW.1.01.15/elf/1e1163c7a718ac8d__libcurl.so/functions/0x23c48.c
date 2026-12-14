// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037f34，根据条件分支处理，返回处理结果。
// 名称：FUN_00023c48
// 地址：0x23c48
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00023c48(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00037f34(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x1b;
  }
  return uVar2;
}
