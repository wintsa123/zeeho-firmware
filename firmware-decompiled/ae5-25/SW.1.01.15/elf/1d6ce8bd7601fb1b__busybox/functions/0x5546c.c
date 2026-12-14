// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a0a4，操作全局量 DAT_000d9a5c，读写参数对象字段。
// 名称：FUN_0005546c
// 地址：0x5546c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005546c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  iVar1 = DAT_000d9a5c;
  *(undefined4 *)(DAT_000d9a5c + 0x38) = param_1;
                    /* WARNING: Subroutine does not return */
  FUN_0008a0a4(*(undefined4 *)(iVar1 + 0x24),1,&DAT_000d9a5c,iVar1,param_4);
}
