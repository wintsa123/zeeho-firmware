// 功能：功能未能确认；可见对 _rtw_memcmp、_rtw_memcpy 的调用。
// 名称：WMM_param_handler
// 地址：0x3ef5c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 WMM_param_handler(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x564) == 0) {
    uVar1 = 0;
    *(undefined1 *)(param_1 + 0xb11) = 0;
  }
  else {
    iVar2 = _rtw_memcmp(param_1 + 0xb3e,param_2 + 8,0x12);
    if (iVar2 == 0) {
      _rtw_memcpy(param_1 + 0xb3e,param_2 + 8,0x12);
      uVar1 = 1;
      *(undefined1 *)(param_1 + 0xb11) = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
