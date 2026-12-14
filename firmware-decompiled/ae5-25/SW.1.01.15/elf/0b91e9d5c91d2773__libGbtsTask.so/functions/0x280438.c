// 功能：实现 rfc_af_server_msc_response：处理相关业务逻辑；调用 rfc_is_timer_running、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_server_msc_response
// 地址：0x280438
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_server_msc_response(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 8);
  uVar1 = *(ushort *)(iVar4 + 0x34);
  *(ushort *)(iVar4 + 0x34) = uVar1 | 0x400;
  if (((uVar1 & 0x600 | 0x400) == 0x600) &&
     (iVar4 = rfc_is_timer_running(*(undefined4 *)(iVar4 + 0x28)), iVar4 != 0)) {
    uVar3 = 0x17;
  }
  else {
    uVar3 = 0xffff;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
