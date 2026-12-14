// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 rfc_send_client_connect_cfm、rfc_send_server_connect_cfm、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0027f2f8
// 地址：0x27f2f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0027f2f8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 8);
  if ((*(byte *)(iVar2 + 7) & 1 ^ 1) == -((int)((uint)*(ushort *)(iVar2 + 0x34) << 0x18) >> 0x1f)) {
    rfc_send_client_connect_cfm
              (param_1,*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 0x3c),
               *(undefined2 *)(iVar2 + 8),param_2);
  }
  else {
    rfc_send_server_connect_cfm();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
