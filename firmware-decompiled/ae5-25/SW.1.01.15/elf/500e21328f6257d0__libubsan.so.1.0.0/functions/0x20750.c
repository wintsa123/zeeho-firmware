// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000203a0，使用字符串 "/proc/self/cmdline"，返回处理结果。
// 名称：FUN_00020750
// 地址：0x20750
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00020750(void)

{
  undefined4 local_10;
  undefined1 auStack_c [8];

  FUN_000203a0("/proc/self/cmdline",&local_10);
  FUN_000203a0("/proc/self/environ",auStack_c);
  return local_10;
}
