// 功能：实现 rfc_validate_server_connect_req：检查条件或比较数据并返回判断结果；调用 rfc_get_reg_server_chan_by_dlci、rfc_dlc_new、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_validate_server_connect_req
// 地址：0x27ff50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_validate_server_connect_req(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = rfc_get_reg_server_chan_by_dlci();
  if (iVar2 != 0) {
    rfc_dlc_new(param_1,param_2,*(undefined2 *)(iVar2 + 4),0,
                (*(ushort *)(*(int *)(param_1 + 4) + 0x34) & 0xff) >> 7,*(undefined2 *)(iVar2 + 6));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
