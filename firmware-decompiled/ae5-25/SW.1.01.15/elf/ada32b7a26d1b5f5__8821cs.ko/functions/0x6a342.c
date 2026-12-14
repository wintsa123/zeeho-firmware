// 功能：实现 rtw_regsty_init_rx_ampdu_sz_limit：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_0017fcf0、DAT_0017fd00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_regsty_init_rx_ampdu_sz_limit
// 地址：0x6a342
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_regsty_init_rx_ampdu_sz_limit(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = 0;
  puVar1 = &DAT_0017fcf0;
  while( true ) {
    *(char *)(param_1 + 0x40f) = (char)*puVar1;
    *(char *)(param_1 + 0x410) = (char)puVar1[1];
    *(char *)(param_1 + 0x411) = (char)puVar1[2];
    *(char *)(param_1 + 0x412) = (char)puVar1[3];
    iVar2 = iVar2 + 1;
    if (iVar2 == 4) break;
    if (iVar2 == 0) {
      puVar1 = &DAT_0017fcf0;
    }
    else if (iVar2 == 1) {
      puVar1 = &DAT_0017fd00;
    }
    else if (iVar2 == 2) {
      puVar1 = &DAT_0017fce0;
    }
    else if (iVar2 == 3) {
      puVar1 = (undefined4 *)&DAT_0017fd10;
    }
    param_1 = param_1 + 4;
  }
  return;
}
