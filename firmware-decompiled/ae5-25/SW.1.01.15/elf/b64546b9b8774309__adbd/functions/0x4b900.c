// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac、FUN_0004b39c、FUN_0004b872，使用字符串 "v3_purp.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004b900
// 地址：0x4b900
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b900(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x28) & 0x100) == 0) {
    FUN_000295ac(9,3,"v3_purp.c",0x214);
    FUN_0004b39c(param_1);
    FUN_000295ac(10,3,"v3_purp.c",0x216);
  }
  uVar1 = FUN_0004b872(param_1);
  return uVar1;
}
