// 功能：实现 rtw_ap_parse_sta_capability：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，使用常量 0xc7c、0xbdc、0xffffff7f。
// 名称：rtw_ap_parse_sta_capability
// 地址：0x545b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ap_parse_sta_capability(undefined4 param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  uint uVar2;

  uVar1 = *param_3;
  *(ushort *)(param_2 + 0xc7c) = uVar1;
  if ((uVar1 & 0x20) == 0) {
    uVar2 = *(uint *)(param_2 + 0xbdc) & 0xffffff7f;
  }
  else {
    uVar2 = *(uint *)(param_2 + 0xbdc) | 0x80;
  }
  *(uint *)(param_2 + 0xbdc) = uVar2;
  return;
}
