// 功能：实现 rtw_get_bit_value_from_ieee_value：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rtw_get_bit_value_from_ieee_value
// 地址：0x23466
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000234b0) */

int rtw_get_bit_value_from_ieee_value(uint param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte local_15;
  byte abStack_14 [16];

  abStack_14[3] = 0xc;
  abStack_14[4] = 0x12;
  abStack_14[5] = 0x18;
  abStack_14[6] = 0x24;
  abStack_14[7] = 0x30;
  abStack_14[8] = 0x48;
  abStack_14[9] = 0x60;
  abStack_14[10] = 0x6c;
  abStack_14[0xb] = 0;
  uVar3 = 2;
  pbVar1 = &local_15;
  uVar2 = 0;
  do {
    if (param_1 == uVar3) {
      return 1 << (uVar2 & 0xff);
    }
    uVar2 = uVar2 + 1;
    pbVar1 = pbVar1 + 1;
    uVar3 = (uint)*pbVar1;
  } while (uVar3 != 0);
  return 0;
}
