// 功能：实现 rtw_absorb_ssid_ifneed：处理相关业务逻辑；调用 _rtw_find_network、__local_bh_enable_ip、is_hidden_ssid、rtw_get_ie、_rtw_memcpy，根据条件分支处理，读写参数对象字段。
// 名称：rtw_absorb_ssid_ifneed
// 地址：0x3f696
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_absorb_ssid_ifneed(int param_1,int param_2,ushort *param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_328 [4];
  undefined1 auStack_324 [768];
  int local_24;

  uVar3 = *param_3 & 0xfc;
  if (uVar3 == 0x80) {
    *(undefined1 *)(param_2 + 10) = 2;
    iVar4 = 0xc;
  }
  else if (uVar3 == 0x50) {
    *(undefined1 *)(param_2 + 10) = 3;
    iVar4 = 0xc;
  }
  else if (uVar3 == 0x40) {
    *(undefined1 *)(param_2 + 10) = 1;
    iVar4 = 0;
  }
  else {
    *(undefined1 *)(param_2 + 10) = 0;
    iVar4 = 0xc;
  }
  *(int *)(((uint)auStack_328 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_328 & 0xffffe000) + 4) + 0x200;
  iVar1 = _rtw_find_network(param_1 + 0x60,param_3 + 5);
  if (iVar1 == 0) {
    __local_bh_enable_ip(0x3f712,0x200);
  }
  else {
    iVar2 = is_hidden_ssid(iVar1 + 0x79,*(undefined4 *)(iVar1 + 0x75));
    if (iVar2 != 0) {
      iVar5 = param_2 + 0x10;
      iVar2 = is_hidden_ssid(iVar5,*(undefined4 *)(param_2 + 0xc));
      if (iVar2 == 0) {
        iVar4 = rtw_get_ie(iVar1 + 0xf5 + iVar4,0,&local_24,*(int *)(iVar1 + 0xf1) - iVar4);
        if (iVar4 == 0) {
          __local_bh_enable_ip(0x3f7a2,0x200);
          return;
        }
        iVar2 = local_24 + 2 + iVar4;
        iVar6 = *(int *)(iVar1 + 0xf1) - (iVar2 - (iVar1 + 0xf5));
        *(undefined4 *)(iVar1 + 0x75) = *(undefined4 *)(param_2 + 0xc);
        _rtw_memcpy(iVar1 + 0x79,iVar5,*(undefined4 *)(param_2 + 0xc));
        _rtw_memcpy(auStack_324,iVar2,iVar6);
        *(char *)(iVar4 + 1) = (char)*(undefined4 *)(param_2 + 0xc);
        _rtw_memcpy(iVar4 + 2,iVar5,*(undefined4 *)(param_2 + 0xc));
        _rtw_memcpy(*(int *)(param_2 + 0xc) + 2 + iVar4,auStack_324,iVar6);
        *(int *)(iVar1 + 0xf1) = *(int *)(iVar1 + 0xf1) + *(int *)(param_2 + 0xc);
      }
    }
    __local_bh_enable_ip(0x3f700,0x200);
  }
  return;
}
