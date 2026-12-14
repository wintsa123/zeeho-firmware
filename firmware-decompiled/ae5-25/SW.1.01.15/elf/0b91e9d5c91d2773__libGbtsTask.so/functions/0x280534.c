// 功能：实现 rfc_af_server_connected：处理相关业务逻辑；调用 rfc_timer_start、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_server_connected
// 地址：0x280534
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_server_connected(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 8);
  if (*(short *)(iVar2 + 0x46) == 0) {
    *(undefined2 *)(iVar2 + 0x46) = *(undefined2 *)(*(int *)(param_1 + 4) + 0x4c);
    *(ushort *)(*(int *)(param_1 + 8) + 0x42) = (ushort)*(byte *)(*(int *)(param_1 + 4) + 0x4a);
    iVar2 = *(int *)(param_1 + 8);
  }
  rfc_timer_start(param_1,iVar2 + 0x28,5);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x14);
  }
  return;
}
