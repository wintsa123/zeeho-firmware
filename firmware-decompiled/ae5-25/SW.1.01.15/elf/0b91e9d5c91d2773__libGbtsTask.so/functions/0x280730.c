// 功能：实现 rfc_af_local_disconnect_request：清理、释放相关资源或注销对象；调用 FUN_0027f27c、rfc_create_ctrl_frame、rfc_timer_start、L2CA_DataWriteReqEx、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_local_disconnect_request
// 地址：0x280730
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_local_disconnect_request(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  FUN_0027f27c(*(undefined4 *)(param_1 + 8));
  uVar2 = rfc_create_ctrl_frame
                    (0x53,*(undefined2 *)(*(int *)(param_1 + 8) + 0x34),
                     *(undefined1 *)(*(int *)(param_1 + 8) + 7));
  rfc_timer_start(param_1,*(int *)(param_1 + 8) + 0x10,2);
  L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,uVar2);
  bVar3 = iVar1 != __stack_chk_guard;
  *(ushort *)(*(int *)(param_1 + 8) + 0x34) = *(ushort *)(*(int *)(param_1 + 8) + 0x34) | 0x40;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
