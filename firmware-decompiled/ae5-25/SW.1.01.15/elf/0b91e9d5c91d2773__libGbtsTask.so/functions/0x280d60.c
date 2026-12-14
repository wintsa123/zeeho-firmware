// 功能：实现 rfc_af_disconnect_xover：清理、释放相关资源或注销对象；调用 rfc_create_ctrl_frame、L2CA_DataWriteReqEx、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_disconnect_xover
// 地址：0x280d60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_disconnect_xover(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = rfc_create_ctrl_frame
                    (0x73,*(undefined2 *)(*(int *)(param_1 + 8) + 0x34),
                     *(undefined1 *)(*(int *)(param_1 + 8) + 7));
  L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
