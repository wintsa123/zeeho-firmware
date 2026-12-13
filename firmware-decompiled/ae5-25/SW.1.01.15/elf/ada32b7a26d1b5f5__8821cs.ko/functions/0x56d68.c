// 功能：功能未能确认；可见对 _rtw_queue_empty 的调用。
// 名称：rtw_txframes_pending
// 地址：0x56d68
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_txframes_pending(int param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = _rtw_queue_empty(param_1 + 0x10a4);
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else {
    iVar2 = _rtw_queue_empty(param_1 + 0x10ac);
    if (iVar2 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = _rtw_queue_empty(param_1 + 0x10b4);
      if (iVar2 == 0) {
        bVar1 = true;
      }
      else {
        iVar2 = _rtw_queue_empty(param_1 + 0x10bc);
        if (iVar2 == 0) {
          bVar1 = true;
        }
        else {
          iVar2 = _rtw_queue_empty(param_1 + 0x10c4);
          bVar1 = iVar2 == 0;
        }
      }
    }
  }
  return bVar1;
}
