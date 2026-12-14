// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00045eb8，根据条件分支处理，返回处理结果。
// 名称：FUN_000301fc
// 地址：0x301fc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000301fc(int param_1)

{
  if (param_1 - 0x61U < 0x19) {
    return *(undefined4 *)(&DAT_00045eb8 + (param_1 - 0x61U) * 4);
  }
  return 0;
}
