// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ee、FUN_0004fb08，使用字符串 "%s=%s"。
// 名称：FUN_0004fc64
// 地址：0x4fc64
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004fc64(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_000974ee("%s=%s",param_1,param_2);
  FUN_0004fb08(uVar1,0);
  return;
}
