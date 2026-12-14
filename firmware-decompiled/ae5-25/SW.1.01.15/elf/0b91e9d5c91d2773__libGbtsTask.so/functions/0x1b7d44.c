// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtCmPropgateEvent、ap_is_log_enable、get_log_level、__android_log_print、FUN_001b763c，使用字符串 "BtCmLeAdvertiseDisable mode:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_001b7d44
// 地址：0x1b7d44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b7d44(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x7d2) == '\x01') {
    *(undefined1 *)(param_1 + 0x7d2) = 0;
    *(undefined1 *)(param_1 + 0x7d3) = 0;
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateLeAdvertisingEvent,0x1000,0,param_1 + 0x7d2,0);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtCmLeAdvertiseDisable mode:%d",
                        *(undefined1 *)(param_3 + 6));
  }
  if (*(char *)(param_3 + 6) == '\0') {
    FUN_001b763c(*(undefined2 *)(param_3 + 2),*(undefined2 *)(param_3 + 4),0,0,
                 *(undefined1 *)(param_1 + 0x7d3),0,0xc);
  }
  else {
    iVar2 = FUN_001b7b70(param_1,param_3);
    if (iVar2 != 0) {
      *(undefined4 *)(param_2 + 0x60) = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
