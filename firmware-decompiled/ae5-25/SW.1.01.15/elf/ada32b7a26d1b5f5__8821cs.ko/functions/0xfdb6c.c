// 功能：实现 _iqk_rxiqkbystep_8821c：处理相关业务逻辑；调用 _iqk_rxk1setting_8821c、_iqk_rx_iqk_gain_search_fail_8821c、halrf_iqk_xym_read、_iqk_rxk2setting_8821c、_iqk_one_shot_8821c，操作全局量 LAB_000fdbce、LAB_000fdc8c，按多分支选择处理路径，包含循环遍历。
// 名称：_iqk_rxiqkbystep_8821c
// 地址：0xfdb6c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int _iqk_rxiqkbystep_8821c(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  switch(*(undefined1 *)(param_1 + 0x393d)) {
  case 1:
    _iqk_rxk1setting_8821c();
    iVar3 = param_1 + param_2 * 2;
    while (iVar2 = _iqk_rx_iqk_gain_search_fail_8821c(param_1,param_2,1), iVar2 != 0) {
      bVar1 = *(byte *)(iVar3 + 0x3ae6);
      if (1 < bVar1) {
        *(undefined1 *)(param_2 + param_1 + 0x3aea) = 0;
        *(undefined1 *)(param_1 + 0x393d) = 5;
        goto LAB_000fdbce;
      }
      *(byte *)(iVar3 + 0x3ae6) = bVar1 + 1;
    }
    *(char *)(param_1 + 0x393d) = *(char *)(param_1 + 0x393d) + '\x01';
LAB_000fdbce:
    halrf_iqk_xym_read(param_1,0,2);
    break;
  case 2:
    _iqk_rxk2setting_8821c(param_1,param_2,1);
    *(undefined1 *)(param_1 + 0x3b25) = 0;
    while ((iVar2 = _iqk_rx_iqk_gain_search_fail_8821c(param_1,param_2,2), iVar2 != 0 &&
           (bVar1 = *(byte *)(param_1 + 0x3920 + param_2 * 2 + 0x1c7), bVar1 < 6))) {
      *(byte *)(param_1 + 0x3920 + param_2 * 2 + 0x1c7) = bVar1 + 1;
    }
    *(char *)(param_1 + 0x393d) = *(char *)(param_1 + 0x393d) + '\x01';
    halrf_iqk_xym_read(param_1,0,3);
    break;
  case 3:
    _iqk_rxk1setting_8821c();
    iVar3 = param_1 + 0x3920 + param_2 * 3;
    while (iVar2 = _iqk_one_shot_8821c(param_1,param_2,1), iVar2 != 0) {
      bVar1 = *(byte *)(iVar3 + 0x1c1);
      if (1 < bVar1) {
        *(undefined1 *)(param_2 + param_1 + 0x3aea) = 1;
        *(undefined1 *)(param_1 + 0x393d) = 5;
        goto LAB_000fdc8c;
      }
      *(byte *)(iVar3 + 0x1c1) = bVar1 + 1;
    }
    *(char *)(param_1 + 0x393d) = *(char *)(param_1 + 0x393d) + '\x01';
LAB_000fdc8c:
    halrf_iqk_xym_read(param_1,0,4);
    break;
  case 4:
    _iqk_rxk2setting_8821c(param_1,param_2,0);
    iVar3 = param_1 + 0x3920 + param_2 * 3;
    while (iVar2 = _iqk_one_shot_8821c(param_1,param_2,2), iVar2 != 0) {
      bVar1 = *(byte *)(iVar3 + 0x1c2);
      if (1 < bVar1) {
        *(undefined1 *)(param_2 + param_1 + 0x3aea) = 2;
        *(undefined1 *)(param_1 + 0x393d) = 5;
        goto LAB_000fdcf0;
      }
      *(byte *)(iVar3 + 0x1c2) = bVar1 + 1;
    }
    *(char *)(param_1 + 0x393d) = *(char *)(param_1 + 0x393d) + '\x01';
LAB_000fdcf0:
    halrf_iqk_xym_read(param_1,0);
    break;
  default:
    iVar2 = 1;
  }
  return iVar2;
}
