// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974c8，使用字符串 "%s:%i: %s"，并访问全局量 DAT_000d9a80。
// 名称：FUN_00025f94
// 地址：0x25f94
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00025f94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("%s:%i: %s",*(undefined4 *)(DAT_000d9a80 + -0x3c),
               *(undefined4 *)(DAT_000d9a80 + -0x38),param_1,param_4);
}
