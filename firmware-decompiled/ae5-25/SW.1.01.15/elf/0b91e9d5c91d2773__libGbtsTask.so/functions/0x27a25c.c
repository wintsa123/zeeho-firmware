// 功能：实现 att_exchange_mtu_rsp：处理相关业务逻辑；调用 att_conn_find、att_pkt_create、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "att_exchange_mtu_rsp"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：att_exchange_mtu_rsp
// 地址：0x27a25c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_exchange_mtu_rsp(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = att_conn_find(param_1,*(undefined2 *)(param_2 + 4));
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    uVar4 = *(ushort *)(param_2 + 6);
    if (uVar4 < 0x17) {
      uVar4 = 0x17;
      *(undefined2 *)(param_2 + 6) = 0x17;
    }
    else if (0x20f < uVar4) {
      uVar4 = 0x20f;
      *(undefined2 *)(param_2 + 6) = 0x20f;
    }
    if (*(ushort *)(iVar2 + 10) <= uVar4) {
      uVar4 = *(ushort *)(iVar2 + 10);
    }
    *(ushort *)(iVar2 + 10) = uVar4;
    *(ushort *)(iVar2 + 8) = uVar4;
    att_pkt_create(iVar2,3);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x31f300,"att_exchange_mtu_rsp",
                          *(undefined2 *)(param_2 + 6));
    }
    write_uint16(iVar2 + 0x30,*(undefined2 *)(param_2 + 6));
    if (iVar1 == __stack_chk_guard) {
      att_pkt_send(iVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
