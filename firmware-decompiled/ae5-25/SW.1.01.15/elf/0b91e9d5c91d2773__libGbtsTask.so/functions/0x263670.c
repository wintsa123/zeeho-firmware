// 功能：实现 acl_af_disconnect：清理、释放相关资源或注销对象；调用 dm_amp_get_fc_type、dm_acl_callback_closed、timer_cancel、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：acl_af_disconnect
// 地址：0x263670
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void acl_af_disconnect(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_2;
  iVar4 = dm_amp_get_fc_type();
  sVar3 = dm_acl_callback_closed(param_1,(char)uVar1);
  *(short *)(iVar4 + 6) = *(short *)(iVar4 + 6) - sVar3;
  timer_cancel(param_1 + 0x28);
  uVar5 = 0xffff;
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) & 0xffbf;
  if (*(short *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 8) = 0xff;
  }
  else {
    uVar5 = 0xc;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
