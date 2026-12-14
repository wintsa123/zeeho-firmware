// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055d88、FUN_00055e08、FUN_0005546c，操作全局量 DAT_000d9a5c。
// 名称：FUN_00055e24
// 地址：0x55e24
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055e24(undefined4 param_1)

{
  *DAT_000d9a5c = 2;
  FUN_00055d88(param_1);
  FUN_00055e08();
                    /* WARNING: Subroutine does not return */
  FUN_0005546c(1);
}
