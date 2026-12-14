// 功能：实现 rfc_handle_fc_req：解析输入并执行相应处理流程；调用 rfc_find_mux_by_bd_addr、rfc_is_timer_running、rfc_send_fc_cmdrsp、rfc_send_fc_cfm、__stack_chk_fail，操作全局量 LAB_00282266、LAB_000e3c58，根据条件分支处理，读写参数对象字段。
// 名称：rfc_handle_fc_req
// 地址：0x282240
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_handle_fc_req(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;

  iVar2 = __stack_chk_guard;
  iVar6 = param_2 + 4;
  rfc_find_mux_by_bd_addr(param_1,iVar6);
  iVar4 = param_1[1];
  if (((iVar4 == 0) || (*(char *)(iVar4 + 6) != '\a')) ||
     (-1 < (int)((uint)*(ushort *)(iVar4 + 0x34) << 0x14))) {
LAB_00282266:
    if (iVar2 == __stack_chk_guard) {
      iVar3 = *(int *)(param_2 + 0xc);
      uVar5 = 0x1008;
      uVar1 = *(undefined2 *)*param_1;
      goto LAB_000e3c58;
    }
    goto LAB_00282316;
  }
  iVar3 = *(int *)(param_2 + 0xc);
  if (iVar3 == 0xa1) {
    iVar4 = rfc_is_timer_running(*(undefined4 *)(iVar4 + 0x2c));
    if (iVar4 != 0) goto LAB_00282266;
    iVar3 = *(int *)(param_2 + 0xc);
  }
  if (iVar3 == 0x61) {
    iVar4 = rfc_is_timer_running(*(undefined4 *)(param_1[1] + 0x30));
    if (iVar4 != 0) goto LAB_00282266;
    iVar3 = *(int *)(param_2 + 0xc);
  }
  if ((iVar3 - 0x61U & 0xffffffbf) == 0) {
    if (iVar3 == 0xa1) {
      iVar4 = param_1[1];
      if (-1 < (int)((uint)*(ushort *)(iVar4 + 0x34) << 0x11)) goto LAB_002822cc;
    }
    else if ((iVar3 != 0x61) ||
            (iVar4 = param_1[1], (int)((uint)*(ushort *)(iVar4 + 0x34) << 0x11) < 0)) {
LAB_002822cc:
      rfc_send_fc_cmdrsp(param_1,0);
      rfc_send_fc_cfm(*(undefined2 *)(param_1[1] + 4),iVar6,*(undefined4 *)(param_2 + 0xc),0);
      bVar7 = iVar2 == __stack_chk_guard;
      *(ushort *)(param_1[1] + 0x34) = *(ushort *)(param_1[1] + 0x34) ^ 0x4000;
      if (bVar7) {
        return;
      }
      goto LAB_00282316;
    }
  }
  else {
    iVar4 = param_1[1];
  }
  if (iVar2 == __stack_chk_guard) {
    uVar1 = *(undefined2 *)(iVar4 + 4);
    uVar5 = 0x100b;
LAB_000e3c58:
    rfc_send_fc_cfm(uVar1,iVar6,iVar3,uVar5);
    return;
  }
LAB_00282316:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
