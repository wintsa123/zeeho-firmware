// 功能：实现 rfc_af_protocol_disconnect：清理、释放相关资源或注销对象；调用 rfc_send_disconnect_cfm、rfc_send_client_connect_cfm、rfc_send_server_connect_cfm、rfc_channel_destroy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_protocol_disconnect
// 地址：0x280ac4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_protocol_disconnect(int param_1,undefined2 *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 8);
  uVar1 = *(ushort *)(iVar3 + 0x34);
  if ((int)((uint)uVar1 << 0x19) < 0) {
    if ((uVar1 & 0x100) == 0) {
      rfc_send_disconnect_cfm(*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 0x3c));
    }
    else {
      rfc_send_client_connect_cfm
                (param_1,*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 0x3c),
                 *(undefined2 *)(iVar3 + 8),*param_2);
    }
  }
  else if (-((int)((uVar1 ^ 0x80) << 0x18) >> 0x1f) == (*(byte *)(iVar3 + 7) & 1)) {
    rfc_send_client_connect_cfm
              (param_1,*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 0x3c),
               *(undefined2 *)(iVar3 + 8),*param_2);
  }
  else {
    rfc_send_server_connect_cfm();
  }
  rfc_channel_destroy(*(int *)(param_1 + 4) + 0x50,param_1 + 8);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
