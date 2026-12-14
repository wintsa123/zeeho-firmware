// 功能：实现 halbtcoutsrc_AggregationCheck：检查条件或比较数据并返回判断结果；调用 _rtw_get_current_time、_rtw_systime_to_ms、rtw_btcoex_rx_ampdu_apply，操作全局量 DAT_001c8bfc、LAB_000a9b78，根据条件分支处理，读写参数对象字段。
// 名称：halbtcoutsrc_AggregationCheck
// 地址：0xa9b3e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_AggregationCheck(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1 + 4);
  _rtw_get_current_time();
  iVar3 = _rtw_systime_to_ms();
  if ((uint)(iVar3 - DAT_001c8bfc) < 8000) {
    return;
  }
  DAT_001c8bfc = iVar3;
  if (*(char *)(param_1 + 0x27) != '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    goto LAB_000a9b78;
  }
  bVar1 = *(char *)(param_1 + 0x26) != '\0';
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  cVar2 = *(char *)(param_1 + 0x25);
  if (*(char *)(param_1 + 0x24) == cVar2) {
    if (cVar2 != '\0') goto LAB_000a9ba6;
  }
  else {
    *(char *)(param_1 + 0x24) = cVar2;
    if (cVar2 == '\0') goto LAB_000a9b78;
    bVar1 = true;
LAB_000a9ba6:
    if (*(char *)(param_1 + 0x2a) != *(char *)(param_1 + 0x2b)) {
      bVar1 = true;
    }
    *(char *)(param_1 + 0x2a) = *(char *)(param_1 + 0x2b);
  }
  if (!bVar1) {
    return;
  }
LAB_000a9b78:
  rtw_btcoex_rx_ampdu_apply(uVar4);
  return;
}
