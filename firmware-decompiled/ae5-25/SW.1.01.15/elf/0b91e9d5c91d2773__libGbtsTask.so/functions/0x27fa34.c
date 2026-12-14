// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、rfc_dequeue_prim、rfc_channel_destroy，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0027fa34
// 地址：0x27fa34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0027fa34(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x31f598);
  }
  iVar2 = param_1[2];
  cVar3 = '\0';
  if (iVar2 != 0) {
    cVar3 = *(char *)(iVar2 + 0x60);
    rfc_dequeue_prim(param_1,0x60c,*(undefined2 *)(iVar2 + 0x3c));
    rfc_channel_destroy(param_1[1] + 0x50,param_1 + 2);
  }
  iVar2 = param_1[1];
  if (*(int *)(iVar2 + 0x50) == 0) {
    if (*(char *)(iVar2 + 6) == '\0') {
      L2CA_DisconnectReq(*(undefined2 *)(iVar2 + 0x44));
      if (iVar1 == __stack_chk_guard) {
        rfc_channel_destroy(*param_1 + 4,param_1 + 1);
        return;
      }
    }
    else {
      param_1[2] = iVar2;
      if (cVar3 == '\0') {
        *(undefined2 *)(iVar2 + 0x54) = 1000;
        iVar2 = param_1[1];
      }
      if (*(short *)(iVar2 + 0x54) == 0) {
        if (iVar1 == __stack_chk_guard) {
          crank_channel_fsm(param_1,0,4);
          return;
        }
      }
      else if (iVar1 == __stack_chk_guard) {
        rfc_timer_start(param_1,iVar2 + 0x10,3);
        return;
      }
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
