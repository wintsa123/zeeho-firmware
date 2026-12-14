// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、CsrPmemFree、writePtrValue、sdp_uint16_w、sdp_uint32_w，根据条件分支处理。
// 名称：FUN_00257ce0
// 地址：0x257ce0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00257ce0(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 local_24 [2];
  int local_1c;

  local_1c = __stack_chk_guard;
  local_24[0] = param_2;
  puVar2 = (undefined1 *)CsrPmemAlloc(0x12);
  puVar1 = (undefined1 *)sdsll;
  if (puVar2 == (undefined1 *)0x0) {
    CsrPmemFree(local_24[0]);
    uVar3 = 1;
  }
  else {
    sdsll._0_4_ = puVar2;
    if (sdsll._4_4_ == (undefined1 *)0x0) {
      sdsll._4_4_ = puVar2;
    }
    else {
      writePtrValue(puVar1,&sdsll);
    }
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    sdp_uint16_w(puVar2,4,param_1);
    puVar2[7] = 0;
    puVar2[6] = 9;
    puVar2[8] = 0;
    puVar2[9] = 10;
    sdp_uint32_w(puVar2,10,sdscon._12_4_);
    writePtrValue(puVar2 + 0xe,local_24);
    uVar3 = 0;
    sdscon._12_4_ = sdscon._12_4_ + 1;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
