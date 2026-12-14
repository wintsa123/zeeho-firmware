// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strcpy、addr_to_str、FUN_00023adc、FUN_00021644，使用字符串 "uuid"，并访问全局量 DAT_0008b2c4，根据条件分支处理。
// 名称：FUN_00025924
// 地址：0x25924
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00025924(undefined4 param_1,undefined4 param_2)

{
  undefined4 __src;
  undefined4 local_83c;
  undefined4 local_838;
  undefined4 local_834;
  undefined4 local_830;
  undefined4 local_82c;
  char acStack_828 [2052];
  int local_24;

  __src = indicates._420_4_;
  local_24 = __stack_chk_guard;
  if ((indicates._420_4_ != 0) && (*(char *)indicates._420_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)__src);
    local_838 = 0;
    local_834 = 0;
    local_830 = 0;
    local_83c = 0;
    local_82c = 0;
    addr_to_str(&local_83c,param_1);
    FUN_00023adc(acStack_828,&DAT_0008b2c4,&local_83c);
    FUN_00023adc(acStack_828,"uuid",param_2);
    FUN_00021644(acStack_828);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
