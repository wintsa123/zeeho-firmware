// 功能：功能未能确认；可见对 _rtw_queue_empty 的调用。
// 名称：rtw_txframes_pending
// 地址：0x56840
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_txframes_pending(int param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = _rtw_queue_empty(param_1 + 0x1044);
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else {
    iVar2 = _rtw_queue_empty(param_1 + 0x104c);
    if (iVar2 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = _rtw_queue_empty(param_1 + 0x1054);
      if (iVar2 == 0) {
        bVar1 = true;
      }
      else {
        iVar2 = _rtw_queue_empty(param_1 + 0x105c);
        if (iVar2 == 0) {
          bVar1 = true;
        }
        else {
          iVar2 = _rtw_queue_empty(param_1 + 0x1064);
          bVar1 = iVar2 == 0;
        }
      }
    }
  }
  return bVar1;
}
