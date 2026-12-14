// 功能：实现 rfc_handle_datawrite_req：解析输入并执行相应处理流程；调用 CsrMblkGetLength、rfc_find_chan_by_id、rfc_new_data_packet、ap_is_log_enable、get_log_level，操作全局量 LAB_002820a4、LAB_002820f2，根据条件分支处理，读写参数对象字段。
// 名称：rfc_handle_datawrite_req
// 地址：0x28202c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_handle_datawrite_req(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrMblkGetLength(*(undefined4 *)(param_2 + 8));
  if (*(short *)(param_2 + 0xc) == 0 && (uVar2 & 0xffff) == 0) {
LAB_002820a4:
    uVar4 = 0x100a;
  }
  else {
    rfc_find_chan_by_id(param_1,*(undefined2 *)(param_2 + 2));
    iVar3 = param_1[2];
    if ((iVar3 == 0) || ((*(ushort *)(iVar3 + 0x34) & 0x40) != 0)) {
      uVar4 = 0x1008;
    }
    else {
      if (uVar2 <= *(ushort *)(iVar3 + 0x46)) {
        *(short *)(iVar3 + 0x40) = *(short *)(iVar3 + 0x40) + *(short *)(param_2 + 0xc);
        rfc_new_data_packet(param_1,*(undefined4 *)(param_2 + 8),uVar2 == 0);
        iVar3 = __stack_chk_guard;
        *(undefined4 *)(param_2 + 8) = 0;
        if (iVar1 == iVar3) {
          return;
        }
        goto LAB_002820f2;
      }
      iVar3 = ap_is_log_enable();
      if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) goto LAB_002820a4;
      uVar4 = 0x100a;
      __android_log_print(4,&DAT_002fd634,0x31f624,*(undefined2 *)(param_1[2] + 0x46));
    }
  }
  CsrMblkDestroy(*(undefined4 *)(param_2 + 8));
  if (iVar1 == __stack_chk_guard) {
    rfc_send_datawrite_cfm
              (*(undefined2 *)*param_1,*(undefined2 *)(param_2 + 2),uVar4,
               *(undefined1 *)((undefined2 *)*param_1 + 1));
    return;
  }
LAB_002820f2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
