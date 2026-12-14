// 功能：实现 rfc_af_server_disconnect：清理、释放相关资源或注销对象；调用 rfc_send_dm_frame、rfc_send_server_connect_cfm、FUN_0027fa34、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_server_disconnect
// 地址：0x280b50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_server_disconnect(int param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  rfc_send_dm_frame(*(undefined2 *)(*(int *)(param_1 + 8) + 0x34),
                    *(undefined1 *)(*(int *)(param_1 + 8) + 7),
                    *(undefined2 *)(*(int *)(param_1 + 4) + 0x44));
  iVar2 = *(int *)(param_1 + 8);
  rfc_send_server_connect_cfm
            (param_1,*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 0x3c),
             *(undefined2 *)(iVar2 + 8),*param_2);
  FUN_0027fa34(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
