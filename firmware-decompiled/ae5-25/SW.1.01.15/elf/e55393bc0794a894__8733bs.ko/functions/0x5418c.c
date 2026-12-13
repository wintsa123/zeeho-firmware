// 功能：功能未能确认；检查 uVar1 与掩码 0x20 按位与的结果是否为零。
// 名称：rtw_ap_parse_sta_capability
// 地址：0x5418c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ap_parse_sta_capability(undefined4 param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  uint uVar2;

  uVar1 = *param_3;
  *(ushort *)(param_2 + 0xc4c) = uVar1;
  if ((uVar1 & 0x20) == 0) {
    uVar2 = *(uint *)(param_2 + 0xbac) & 0xffffff7f;
  }
  else {
    uVar2 = *(uint *)(param_2 + 0xbac) | 0x80;
  }
  *(uint *)(param_2 + 0xbac) = uVar2;
  return;
}
