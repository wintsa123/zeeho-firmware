// 功能：实现 rf_type_to_default_trx_bmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rf_type_to_default_trx_bmp
// 地址：0x46480
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rf_type_to_default_trx_bmp(uint param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;

  if (0xf < param_1) {
    *param_3 = 0;
    *param_2 = 0;
    return;
  }
  bVar1 = _rf_type_to_rf_tx_cnt[param_1];
  bVar2 = _rf_type_to_rf_rx_cnt[param_1];
  uVar3 = 0;
  *param_3 = 0;
  *param_2 = 0;
  if (bVar1 != 0) {
    uVar4 = 0;
    do {
      uVar3 = uVar3 | 1 << (uVar4 & 0xff);
      uVar4 = uVar4 + 1;
    } while (uVar4 != bVar1);
    *param_2 = uVar3;
  }
  if (bVar2 != 0) {
    uVar3 = *param_3;
    uVar4 = 0;
    do {
      uVar3 = uVar3 | 1 << (uVar4 & 0xff);
      uVar4 = uVar4 + 1;
    } while (uVar4 != bVar2);
    *param_3 = uVar3;
  }
  return;
}
