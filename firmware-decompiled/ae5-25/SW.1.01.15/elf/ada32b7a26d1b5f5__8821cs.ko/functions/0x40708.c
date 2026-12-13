// 功能：功能未能确认；可见对 rtw_get_ie_ex 的调用。
// 名称：rtw_parse_sta_vendor_ie_8812
// 地址：0x40708
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_parse_sta_vendor_ie_8812
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 local_b;
  undefined1 local_9;

  local_b = 0xe000;
  local_9 = 0x4c;
  iVar1 = rtw_get_ie_ex(param_3,param_4,0xdd,&local_b,3,0,0);
  if (((iVar1 != 0) && (6 < *(byte *)(iVar1 + 1))) && (*(char *)(iVar1 + 6) == '\x02')) {
    if (*(char *)(iVar1 + 8) == '\x02') {
      *(undefined1 *)(param_2 + 0xd53) = 1;
    }
    else if (*(char *)(iVar1 + 8) == '\x04') {
      *(undefined1 *)(param_2 + 0xd53) = 1;
    }
  }
  return;
}
