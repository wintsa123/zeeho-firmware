// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c62c、FUN_0009dd94、FUN_0007c48c、thunk_FUN_0008f50c、FUN_00097038，操作全局量 DAT_000d9a80、DAT_000d9a98，根据条件分支处理。
// 名称：FUN_0007c660
// 地址：0x7c660
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007c660(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0007c62c(0xffffffff);
  FUN_0009dd94(*(undefined4 *)(DAT_000d9a80 + 0x10),0,DAT_000d9a80 + 0x58,DAT_000d9a80,param_4);
  if (-1 < DAT_000d9a98 << 0x1b) {
    FUN_0007c48c(&DAT_000baef5);
  }
  thunk_FUN_0008f50c(10);
  if (1 < param_1) {
    FUN_00097038(param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_000100e0();
}
