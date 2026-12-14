// 功能：实现 SDS_Disconnect_Indication：清理、释放相关资源或注销对象；调用 L2CA_DisconnectRsp、fsm_16bit_run、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：SDS_Disconnect_Indication
// 地址：0x2580cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDS_Disconnect_Indication(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  L2CA_DisconnectRsp(*(undefined1 *)(param_1 + 10),*(undefined2 *)(param_1 + 4));
  if (*(byte *)(sdscb + 0x12) - 2 < 2) {
    fsm_16bit_run(&sds_fsm,sdscb + 0x12,7,0,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
