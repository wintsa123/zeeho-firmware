// 功能：实现 sm_l2cap_datawrite_req：处理相关业务逻辑；调用 timer_start、CsrMemDup、__stack_chk_fail、L2CA_DataWriteReqEx，根据条件分支处理，读写参数对象字段。
// 名称：sm_l2cap_datawrite_req
// 地址：0x26a3c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_l2cap_datawrite_req(int param_1,byte *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = __stack_chk_guard;
  timer_start(param_1 + 0x58,30000000,sm_pairing_timeout,*param_2,param_1);
  uVar2 = *(undefined2 *)(param_1 + 4);
  uVar1 = sm_pdu_length[*param_2];
  uVar4 = CsrMemDup(param_2,uVar1);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  L2CA_DataWriteReqEx(uVar2,uVar1,uVar4,*param_2);
  return;
}
