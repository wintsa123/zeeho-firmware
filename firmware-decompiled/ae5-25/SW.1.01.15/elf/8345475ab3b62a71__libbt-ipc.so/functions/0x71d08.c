// 功能：封装 0xa5 开头的 GATT 客户端内部发现事件（含类型、句柄范围和负载长度）并调用注册回调分发。
// 名称：FUN_00071d08
// 地址：0x71d08
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00071d08(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 short param_5)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = param_4 + -8;
  *(char *)(param_4 + -7) = (char)param_5 + '\x06';
  *(undefined1 *)(param_4 + -8) = 0xa5;
  little_endian_store_16(iVar1,2,param_2);
  little_endian_store_16(iVar1,4,param_3);
  little_endian_store_16(iVar1,6,param_5);
  UNRECOVERED_JUMPTABLE = (code *)*param_1;
  if (DAT_00174d2c != (code *)0x0) {
    (*DAT_00174d2c)(*(undefined1 *)(param_4 + -8),0,iVar1,param_5 + 8);
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00071d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(4,0,iVar1,param_5 + 8);
  return;
}
