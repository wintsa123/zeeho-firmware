// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、SDS_create_pdu_header、__stack_chk_fail、sdp_uint16_w，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00258f00
// 地址：0x258f00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00258f00(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = __stack_chk_guard;
  iVar1 = sdscb;
  *(undefined2 *)(sdscb + 0x24) = 7;
  uVar3 = CsrPmemAlloc(7);
  *(undefined4 *)(iVar1 + 0x20) = uVar3;
  SDS_create_pdu_header(1,2);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  sdp_uint16_w(*(undefined4 *)(sdscb + 0x20),5,param_1);
  return;
}
