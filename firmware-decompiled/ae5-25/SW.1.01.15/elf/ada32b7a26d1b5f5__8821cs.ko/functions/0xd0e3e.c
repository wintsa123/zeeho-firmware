// 功能：实现 phydm_rx_physts_bw_parsing：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：phydm_rx_physts_bw_parsing
// 地址：0xd0e3e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_rx_physts_bw_parsing(int param_1,byte *param_2,int param_3)

{
  byte bVar1;

  if (0xb < *param_2) {
    bVar1 = *(byte *)(param_3 + 3) >> 6;
    if (bVar1 == 1) {
      if ((*(byte *)(param_3 + 3) & 0x3c) == 0) {
        bVar1 = *(byte *)(param_1 + 0x30) & 0xe3 | 4;
      }
      else {
        bVar1 = *(byte *)(param_1 + 0x30) & 0xe3;
      }
      *(byte *)(param_1 + 0x30) = bVar1;
      return;
    }
    if (bVar1 == 2) {
      if ((*(byte *)(param_3 + 3) & 0x3c) == 0) {
        *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xe3 | 8;
        return;
      }
      if (((*(byte *)(param_3 + 3) & 0x3c) - 0x24 & 0xf8) == 0) {
        bVar1 = *(byte *)(param_1 + 0x30) & 0xe3 | 4;
      }
      else {
        bVar1 = *(byte *)(param_1 + 0x30) & 0xe3;
      }
      *(byte *)(param_1 + 0x30) = bVar1;
      return;
    }
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xe3;
  }
  return;
}
