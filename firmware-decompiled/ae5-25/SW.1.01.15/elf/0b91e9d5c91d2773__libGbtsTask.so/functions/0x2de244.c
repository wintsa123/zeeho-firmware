// 功能：把扫描参数请求连同 0x2ddca8 回调加入 GATT 请求队列，随后清空当前消息指针。
// 名称：CsrBtGattParamScanReqHandler
// 地址：0x2de244
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

void CsrBtGattParamScanReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrBtGattNewReqHandler
            (param_1,*(int *)(param_1 + 0xc),0x10000,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
             FUN_002ddca8,0,0);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
