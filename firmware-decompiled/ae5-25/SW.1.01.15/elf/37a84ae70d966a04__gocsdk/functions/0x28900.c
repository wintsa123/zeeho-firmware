// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00023adc、FUN_00021644、__stack_chk_fail，使用字符串 "name"，并访问全局量 DAT_0008ba6c，根据条件分支处理。
// 名称：FUN_00028900
// 地址：0x28900
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00028900(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  undefined4 local_820;
  undefined4 uStack_81c;
  undefined2 uStack_818;
  undefined1 local_816;
  int local_2c;

  local_2c = __stack_chk_guard;
  memset(&local_830,0,0x802);
  local_830 = 0x6e5b5559;
  uStack_82c = 0x5d656d61;
  uStack_828 = 0x5d46465b;
  uStack_824 = 0x6c65745b;
  local_820 = 0x46465b5d;
  uStack_81c = 0x736d5b5d;
  uStack_818 = 0x5d67;
  local_816 = 0;
  FUN_00023adc(&local_830,"name",param_2);
  FUN_00023adc(&local_830,&DAT_0008ba6c,param_3);
  FUN_00023adc(&local_830,&DAT_0008ba70,param_4);
  FUN_00021644(&local_830);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
