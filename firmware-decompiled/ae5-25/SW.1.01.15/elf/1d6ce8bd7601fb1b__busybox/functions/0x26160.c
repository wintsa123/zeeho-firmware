// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097564，操作全局量 DAT_000d92b8、DAT_000d92bc，根据条件分支处理。
// 名称：FUN_00026160
// 地址：0x26160
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00026160(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;

  if (DAT_000d92b8 == DAT_000d92bc) {
    DAT_000d92b4 = FUN_00097564(DAT_000d92b4,DAT_000d92b8 + 0x40,param_3,DAT_000d92bc,param_4);
    DAT_000d92bc = DAT_000d92bc + 0x40;
  }
  puVar1 = (undefined1 *)(DAT_000d92b4 + DAT_000d92b8);
  DAT_000d92b8 = DAT_000d92b8 + 1;
  *puVar1 = param_1;
  return;
}
