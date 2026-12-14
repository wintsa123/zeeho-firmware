// 功能：实现 rfc_af_client_msc_confirm：处理相关业务逻辑；调用 rfc_send_msc_cfm、rfc_dequeue_prim、rfc_is_timer_running、__stack_chk_fail，操作全局量 LAB_002803ee，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_client_msc_confirm
// 地址：0x2803b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_client_msc_confirm(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 8);
  uVar1 = *(ushort *)(iVar4 + 0x34);
  if (*(char *)(iVar4 + 6) == '\a') {
    if ((int)((uint)uVar1 << 0x16) < 0) {
      rfc_send_msc_cfm(*(undefined2 *)(iVar4 + 4),*(undefined2 *)(iVar4 + 0x3c),0);
      iVar4 = *(int *)(param_1 + 8);
    }
    else {
      *(ushort *)(iVar4 + 0x34) = uVar1 | 0x200;
    }
    rfc_dequeue_prim(param_1,0x60c,*(undefined2 *)(iVar4 + 0x3c));
  }
  else {
    *(ushort *)(iVar4 + 0x34) = uVar1 | 0x200;
    if (((uVar1 & 0x600 | 0x200) == 0x600) &&
       (iVar4 = rfc_is_timer_running(*(undefined4 *)(iVar4 + 0x28)), iVar4 != 0)) {
      uVar3 = 0x17;
      goto LAB_002803ee;
    }
  }
  uVar3 = 0xffff;
LAB_002803ee:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
