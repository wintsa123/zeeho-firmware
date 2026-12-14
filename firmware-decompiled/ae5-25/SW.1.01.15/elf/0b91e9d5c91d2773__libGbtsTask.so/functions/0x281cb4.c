// 功能：实现 rfc_send_raw_uih_frame：设置、写入或发送数据；调用 rfc_timer_cancel、CsrMblkMallocCreate、CsrPanic、rfc_create_uih_header、write_uint8，使用字符串 "BLUESTACK_PANIC"，并访问全局量 LAB_00281d5a，根据条件分支处理。
// 名称：rfc_send_raw_uih_frame
// 地址：0x281cb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_raw_uih_frame(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  uVar1 = *(ushort *)(*(int *)(param_1 + 4) + 0x34);
  local_34 = 0;
  local_2c = __stack_chk_guard;
  local_30 = 0;
  iVar2 = *(int *)(param_1 + 8);
  if (param_2 == 0) {
    iVar4 = 4;
    uVar7 = 0;
    uVar6 = 0;
    if (param_3 != 0) goto LAB_00281d5a;
LAB_00281cf4:
    uVar5 = (ushort)*(byte *)(iVar2 + 0x36);
    uVar7 = uVar6;
  }
  else {
    uVar7 = *(undefined2 *)(iVar2 + 0x3c);
    if (param_2 < 0x80) {
      iVar4 = 3;
    }
    else {
      iVar4 = 4;
    }
    uVar6 = uVar7;
    if (param_3 == 0) goto LAB_00281cf4;
LAB_00281d5a:
    iVar4 = iVar4 + 1;
    uVar5 = *(ushort *)(iVar2 + 0x36) >> 8;
    rfc_timer_cancel(iVar2 + 0x18);
  }
  iVar2 = CsrMblkMallocCreate(&local_34,iVar4);
  if (iVar2 == 0) {
LAB_00281dbc:
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,0xb,"BLUESTACK_PANIC");
  }
  rfc_create_uih_header
            (*(undefined1 *)(*(int *)(param_1 + 8) + 7),&local_34,param_2,
             ((uVar1 ^ 0x80) & 0xff) >> 7,param_3);
  if (param_2 == 0) {
    write_uint8(&local_34,uVar5);
    L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,iVar2,uVar7);
  }
  else {
    uVar3 = CsrMblkJoinChain(iVar2,param_4);
    iVar2 = CsrMblkMallocCreate(&local_30,1);
    if (iVar2 == 0) goto LAB_00281dbc;
    write_uint8(&local_30,uVar5);
    uVar3 = CsrMblkJoinChain(uVar3,iVar2);
    L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,uVar3,uVar7);
    rfc_send_datawrite_cfm
              (*(undefined2 *)(*(int *)(param_1 + 8) + 4),
               *(undefined2 *)(*(int *)(param_1 + 8) + 0x3c),0x100e,0);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
