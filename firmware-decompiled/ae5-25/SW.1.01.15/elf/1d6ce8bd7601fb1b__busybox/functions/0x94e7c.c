// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_000976be、FUN_0004e140，读写参数对象字段。
// 名称：FUN_00094e7c
// 地址：0x94e7c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094e7c(undefined4 *param_1)

{
  undefined4 uVar1;

  FUN_0008b6e8(param_1,0,0x40);
  uVar1 = FUN_000976be(0x2c);
  *param_1 = uVar1;
  param_1[1] = uVar1;
  FUN_0004e140(param_1);
  return;
}
