// 功能：功能未能确认；可见对 _rtw_memset、ratetbl2rateset 的调用。
// 名称：get_rate_set
// 地址：0x3d958
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void get_rate_set(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined1 auStack_1d [13];

  _rtw_memset(auStack_1d,0,0xd);
  uVar1 = ratetbl2rateset(param_1,auStack_1d);
  *param_3 = uVar1;
  _rtw_memcpy(param_2,auStack_1d,uVar1);
  return;
}
