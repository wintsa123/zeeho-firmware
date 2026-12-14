// 功能：实现 rtw_filter_suppport_rateie：处理相关业务逻辑；调用 rtw_get_ie、_rtw_memset、rtw_is_cck_rate、rtw_is_ofdm_rate、rtw_is_basic_rate_ofdm，操作全局量 LAB_000239d4，根据条件分支处理，包含循环遍历。
// 名称：rtw_filter_suppport_rateie
// 地址：0x2394c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_filter_suppport_rateie(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_34;
  byte abStack_30 [16];

  local_34 = 0;
  iVar1 = rtw_get_ie(param_1 + 0x98,1,&local_34,*(int *)(param_1 + 0x88) + -0xc);
  if (iVar1 != 0) {
    _rtw_memset(abStack_30,0,0x10);
    if (local_34 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      uVar7 = 0;
      do {
        iVar6 = uVar7 + 2;
        uVar2 = rtw_is_cck_rate(*(undefined1 *)(iVar1 + iVar6));
        uVar3 = rtw_is_ofdm_rate(*(undefined1 *)(iVar1 + iVar6));
        if (param_2 == 0) {
          uVar2 = uVar2 & 1;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          if (param_2 == 1) {
            uVar3 = uVar3 & 1;
          }
          else {
            uVar3 = 0;
          }
          if (uVar3 != 0) goto LAB_000239d4;
        }
        else {
LAB_000239d4:
          iVar4 = rtw_is_basic_rate_ofdm(*(undefined1 *)(iVar1 + iVar6));
          if (iVar4 == 0) {
            bVar5 = *(byte *)(iVar1 + iVar6);
          }
          else {
            bVar5 = *(byte *)(iVar1 + iVar6) | 0x80;
          }
          abStack_30[uVar8] = bVar5;
          uVar8 = uVar8 + 1 & 0xff;
        }
        uVar7 = uVar7 + 1 & 0xff;
      } while (uVar7 < local_34);
    }
    *(char *)(iVar1 + 1) = (char)uVar8;
    _rtw_memcpy(iVar1 + 2,abStack_30,uVar8);
    iVar6 = local_34 + 2 + iVar1;
    _rtw_memmove(uVar8 + 2 + iVar1,iVar6,*(int *)(param_1 + 0x88) - (iVar6 - (param_1 + 0x8c)));
    *(uint *)(param_1 + 0x88) = uVar8 + (*(int *)(param_1 + 0x88) - local_34);
  }
  return;
}
