// 功能：判断是否为 ap_in_wep。
// 名称：is_ap_in_wep
// 地址：0x4012c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 is_ap_in_wep(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  uVar2 = rtw_get_capability(param_1 + 0xb3e);
  if ((uVar2 & 0x10) == 0) {
    uVar3 = 0;
  }
  else if (*(uint *)(param_1 + 0xbc6) < 0xd) {
    uVar3 = 1;
  }
  else {
    uVar2 = 0xc;
    do {
      iVar5 = param_1 + 0xbca + uVar2;
      cVar1 = *(char *)(param_1 + 0xbca + uVar2);
      if (cVar1 == '0') {
        return 0;
      }
      if ((cVar1 == -0x23) &&
         (iVar4 = _rtw_memcmp(iVar5 + 2,&RTW_WPA_OUI,4,0xdd,param_4), iVar4 != 0)) {
        return 0;
      }
      uVar2 = uVar2 + *(byte *)(iVar5 + 1) + 2;
    } while (uVar2 < *(uint *)(param_1 + 0xbc6));
    uVar3 = 1;
  }
  return uVar3;
}
