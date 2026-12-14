// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_0009d99a。
// 名称：FUN_00097622
// 地址：0x97622
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097622(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_00097610(param_2);
  FUN_0009d99a(uVar1,param_1,param_2,param_4);
  return;
}
