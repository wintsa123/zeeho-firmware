// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ea74、FUN_0008603c，读写参数对象字段，返回处理结果。
// 名称：FUN_00098558
// 地址：0x98558
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00098558(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0009ea74(*(undefined4 *)(param_1 + 8));
  FUN_0008603c(param_1);
  return uVar1;
}
