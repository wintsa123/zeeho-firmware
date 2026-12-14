// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008c110，根据条件分支处理，返回处理结果。
// 名称：FUN_0009dd22
// 地址：0x9dd22
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009dd22(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = FUN_0008c110();
  return uVar1;
}
