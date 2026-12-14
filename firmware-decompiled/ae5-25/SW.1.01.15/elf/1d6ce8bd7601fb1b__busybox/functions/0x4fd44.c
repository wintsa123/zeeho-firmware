// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004fd00、FUN_000974ee、FUN_0004fb08，使用字符串 "PWD=%s"。
// 名称：FUN_0004fd44
// 地址：0x4fd44
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004fd44(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0004fd00(1);
  uVar1 = FUN_000974ee("PWD=%s",uVar1);
  FUN_0004fb08(uVar1,param_1);
  return;
}
