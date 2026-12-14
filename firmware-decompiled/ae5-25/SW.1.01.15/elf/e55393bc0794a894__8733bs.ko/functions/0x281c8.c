// 功能：实现 rtw_mlme_reset_auto_scan_int：清理、释放相关资源或注销对象；调用 rtw_mi_get_ch_setting_union、hal_chk_bw_cap、is_client_associated_to_ap，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mlme_reset_auto_scan_int
// 地址：0x281c8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mlme_reset_auto_scan_int(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char local_11 [5];

  *param_2 = 0;
  rtw_mi_get_ch_setting_union(param_1,local_11,0,0);
  iVar1 = hal_chk_bw_cap(param_1,8);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = is_client_associated_to_ap(param_1);
    if (iVar1 == 1) {
      if ((byte)(local_11[0] - 1U) < 0xe) {
        if (*(char *)(param_1 + 0x2e82) == '\0') {
          uVar2 = 0;
        }
        else {
          *param_2 = *param_2 | 1;
          uVar2 = 60000;
        }
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x4ec) = uVar2;
  return;
}
