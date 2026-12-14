// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_GENCB_get_arg，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00110554
// 地址：0x110554
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00110554(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = BN_GENCB_get_arg(param_3);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x1c);
  puVar2 = *(undefined4 **)(iVar1 + 0x20);
  *puVar2 = param_1;
  puVar2[1] = param_2;
                    /* WARNING: Could not recover jumptable at 0x0011056c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
