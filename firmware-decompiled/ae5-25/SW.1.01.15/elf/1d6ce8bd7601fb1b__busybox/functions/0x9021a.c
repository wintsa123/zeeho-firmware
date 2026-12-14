// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080d04、FUN_0001b184，读写参数对象字段。
// 名称：FUN_0009021a
// 地址：0x9021a
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_0009021a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_00080d04(*(undefined2 *)(param_1 + 1),1,0,param_4,param_4);
  FUN_0001b184(uVar1,param_1 + 1,*param_1);
  return uVar1;
}
