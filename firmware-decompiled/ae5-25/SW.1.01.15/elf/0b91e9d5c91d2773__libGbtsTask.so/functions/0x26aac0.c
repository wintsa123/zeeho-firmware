// 功能：实现 sm_handle_io_capability_request_rsp：解析输入并执行相应处理流程；调用 sm_find_by_tbdaddr、CsrPmemFree、sm_pairing_complete、memcpy_pack128、sm_acl_from_pairing，操作全局量 LAB_0026aaf4，根据条件分支处理，读写参数对象字段。
// 名称：sm_handle_io_capability_request_rsp
// 地址：0x26aac0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_handle_io_capability_request_rsp(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 uStack_34;
  byte local_33;
  byte local_32;
  undefined1 local_31;
  undefined1 local_30;
  byte local_2f;
  byte local_2e;
  undefined1 auStack_2c [7];
  byte local_25;
  byte local_24;
  int local_1c;

  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) & 7;
  local_1c = __stack_chk_guard;
  iVar1 = sm_find_by_tbdaddr(param_1 + 4);
  if ((iVar1 != 0) && (*(short *)(iVar1 + 4) != 0)) {
    *(byte *)(iVar1 + 0xd) = *(byte *)(param_1 + 0x14) & 0x80;
    local_32 = *(byte *)(param_1 + 0x15);
    uVar3 = (uint)local_32;
    local_33 = *(byte *)(param_1 + 0x14) & 0x7f;
    if (uVar3 != 0) {
      if ((*(int *)(param_1 + 0x18) == 0) ||
         ((((int)(uVar3 << 0x1e) < 0 && (*(int *)(param_1 + 0x1c) == 0)) || ((uVar3 & 3) == 3)))) {
        CsrPmemFree(*(int *)(param_1 + 0x18));
        CsrPmemFree(*(undefined4 *)(param_1 + 0x1c));
        sm_pairing_complete(iVar1,10,1);
        goto LAB_0026aaf4;
      }
      local_32 = 1;
      memcpy_pack128(iVar1 + 0x2e);
      memcpy_pack128(iVar1 + 0x1e,*(undefined4 *)(param_1 + 0x18));
    }
    local_31 = *(undefined1 *)(param_1 + 0x16);
    local_30 = smcb[0x30];
    iVar2 = sm_acl_from_pairing(iVar1);
    if ((int)((uint)*(ushort *)(iVar2 + 0x1a) << 0x1f) < 0) {
      memcpy_unpack128(auStack_2c,iVar1 + 0x3e);
      local_2e = local_24 & 7 & (byte)((ushort)*(undefined2 *)(param_1 + 0x20) >> 8);
      local_2f = (byte)*(undefined2 *)(param_1 + 0x20) & local_25 & 7;
    }
    else {
      local_2f = (byte)*(undefined2 *)(param_1 + 0x20) & 7;
      local_2e = (byte)((ushort)*(undefined2 *)(param_1 + 0x20) >> 8) & 7;
    }
    sm_pdu_from_air(iVar1,0xc,&uStack_34);
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 0x18));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x1c));
LAB_0026aaf4:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
