// 功能：实现 rfc_af_access_granted：处理相关业务逻辑；调用 rfc_create_ctrl_frame、rfc_timer_start、L2CA_DataWriteReqEx、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_access_granted
// 地址：0x280218
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_access_granted(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 8);
  if (*param_2 == '\0') {
    uVar4 = 0xffff;
    uVar2 = rfc_create_ctrl_frame(0x3f,*(undefined2 *)(iVar3 + 0x34),*(undefined1 *)(iVar3 + 7));
    rfc_timer_start(param_1,*(int *)(param_1 + 8) + 0xc,0);
  }
  else {
    uVar2 = rfc_create_ctrl_frame(0x73,*(undefined2 *)(iVar3 + 0x34),*(undefined1 *)(iVar3 + 7));
    if (*(char *)(*(int *)(param_1 + 8) + 7) == '\0') {
      uVar4 = 0x12;
    }
    else {
      uVar4 = 0x13;
    }
  }
  L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
