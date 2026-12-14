// 功能：实现 rtw_scan_sparse：解析输入并执行相应处理流程；调用 _rtw_get_current_time、_rtw_get_passing_time_ms、rtw_mi_busy_traffic_check、rtw_mi_check_miracast_enabled、__aeabi_idivmod，操作全局量 DAT_00177804，根据条件分支处理，包含循环遍历。
// 名称：rtw_scan_sparse
// 地址：0x38e54
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_scan_sparse(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  uint uVar5;

  if (*(int *)(param_1 + 0xf14) == 0) {
    uVar3 = _rtw_get_current_time();
    *(undefined4 *)(param_1 + 0xf14) = uVar3;
  }
  _rtw_get_passing_time_ms(*(undefined4 *)(param_1 + 0xf14));
  iVar1 = rtw_mi_busy_traffic_check(param_1);
  iVar2 = rtw_mi_check_miracast_enabled(param_1);
  if (iVar2 != 0 && iVar1 != 0) {
    __aeabi_idivmod(DAT_00177804 + 1,param_3);
    DAT_00177804 = extraout_r1;
    if (param_3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      uVar4 = 0;
      do {
        if ((*(short *)(param_2 + uVar4 * 8) != 0) &&
           (__aeabi_idivmod(uVar4,param_3), extraout_r1_00 == DAT_00177804)) {
          if (uVar4 != uVar5) {
            _rtw_memcpy(param_2 + uVar5 * 8,param_2 + uVar4 * 8,8);
          }
          uVar5 = uVar5 + 1;
        }
        uVar4 = uVar4 + 1;
      } while (param_3 != uVar4);
    }
    _rtw_memset(param_2 + uVar5 * 8,0,8);
    param_3 = uVar5 & 0xff;
    uVar3 = _rtw_get_current_time();
    *(undefined4 *)(param_1 + 0xf14) = uVar3;
  }
  return param_3;
}
