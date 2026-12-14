// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 addr_to_str、read_pair_list、FUN_00023520、CsrSchedTimerCancel、memset，操作全局量 DAT_000c0588、DAT_0008b2c4，根据条件分支处理。
// 名称：FUN_0002aa1c
// 地址：0x2aa1c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002aa1c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_844 [20];
  char acStack_830 [2052];
  int local_2c;

  local_2c = __stack_chk_guard;
  addr_to_str(auStack_844,param_1);
  read_pair_list(send_pair_list + 1);
  FUN_00023520();
  if (DAT_000c0588 != 0) {
    CsrSchedTimerCancel(DAT_000c0588,0);
    DAT_000c0588 = 0;
  }
  uVar2 = indicates._176_4_;
  if ((indicates._176_4_ != 0) && (*(char *)indicates._176_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)uVar2);
    FUN_00023c6c(param_1);
    FUN_00023adc(acStack_830,&DAT_0008b2c4,auStack_844);
    FUN_00021644(acStack_830);
    FUN_00024ccc(param_1);
    puVar1 = (undefined4 *)CsrPmemAlloc(8);
    uVar2 = param_1[1];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
    CsrSchedTimerSetex(2000000,delay_a2dp_connected_handle + 1,param_2,puVar1);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
