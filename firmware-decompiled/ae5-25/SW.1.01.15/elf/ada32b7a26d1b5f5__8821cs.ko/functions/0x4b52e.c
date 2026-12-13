// 功能：功能未能确认；可见对 _rtw_memcmp 的调用。
// 名称：rtw_recv_llc_parse
// 地址：0x4b52e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_recv_llc_parse(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_2 < 8) {
    return 0;
  }
  uVar1 = *(undefined1 *)(param_1 + 6);
  uVar2 = *(undefined1 *)(param_1 + 7);
  iVar4 = _rtw_memcmp(param_1,&rtw_rfc1042_header,6);
  if ((iVar4 == 0) || (sVar3 = CONCAT11(uVar1,uVar2), sVar3 == -0x7f0d || sVar3 == -0x7ec9)) {
    iVar4 = _rtw_memcmp(param_1,&rtw_bridge_tunnel_header,6);
    uVar5 = 0;
    if (iVar4 != 0) {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}
