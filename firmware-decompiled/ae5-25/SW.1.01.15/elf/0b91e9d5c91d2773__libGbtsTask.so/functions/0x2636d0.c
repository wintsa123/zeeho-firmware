// 功能：功能未能确认；可见对 dm_amp_get_fc_type、dm_acl_callback_closed 的调用。
// 名称：acl_af_link_loss
// 地址：0x2636d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002636f6) */

void acl_af_link_loss(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;

  *(undefined2 *)(param_1 + 0x1c) = 0;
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
