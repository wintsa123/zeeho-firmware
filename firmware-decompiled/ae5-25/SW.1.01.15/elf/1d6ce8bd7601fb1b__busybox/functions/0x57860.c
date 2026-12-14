// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055e24，使用字符串 "syntax error: %s"，并访问全局量 DAT_000d9a5c，读写参数对象字段。
// 名称：FUN_00057860
// 地址：0x57860
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00057860(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_000d9a5c;
  uVar2 = *(undefined4 *)(DAT_000d91bc + 4);
  *(undefined4 *)(DAT_000d9a5c + 0x10) = uVar2;
                    /* WARNING: Subroutine does not return */
  FUN_00055e24("syntax error: %s",param_1,uVar2,iVar1,param_4);
}
