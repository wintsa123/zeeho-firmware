// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080724，操作全局量 DAT_000a6939，根据条件分支处理，返回处理结果。
// 名称：FUN_0001b5f0
// 地址：0x1b5f0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined * FUN_0001b5f0(int param_1)

{
  undefined *puVar1;

  if (param_1 < 0x20) {
    if ((&DAT_000a6939)[param_1 * 7] != '\0') {
      return &DAT_000a6939 + param_1 * 7;
    }
  }
  puVar1 = (undefined *)FUN_00080724();
  return puVar1;
}
