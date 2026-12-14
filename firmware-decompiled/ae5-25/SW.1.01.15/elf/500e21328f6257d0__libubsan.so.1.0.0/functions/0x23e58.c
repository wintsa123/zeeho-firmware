// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023e0c，返回处理结果。
// 名称：FUN_00023e58
// 地址：0x23e58
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_00023e58(void)

{
  uint uVar1;

  uVar1 = FUN_00023e0c();
  return uVar1 < 10;
}
