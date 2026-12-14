// 功能：实现 rtw_get_vht_highest_rate：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：rtw_get_vht_highest_rate
// 地址：0x427c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_get_vht_highest_rate(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (*param_1 == 0xff) {
    uVar1 = 0;
  }
  else {
    uVar3 = 0;
    uVar1 = 0;
    do {
      uVar2 = (int)(uint)*param_1 >> (uVar3 & 0xff) & 3;
      if (uVar2 != 3) {
        uVar1 = ((int)(uVar3 * 10) >> 1) + -0x59 + uVar2 & 0xff;
      }
      uVar3 = uVar3 + 2;
    } while (uVar3 != 8);
  }
  if (param_1[1] != 0xff) {
    uVar3 = 0;
    do {
      uVar2 = (int)(uint)param_1[1] >> (uVar3 & 0xff) & 3;
      if (uVar2 != 3) {
        uVar1 = ((int)(uVar3 * 10) >> 1) + -0x31 + uVar2 & 0xff;
      }
      uVar3 = uVar3 + 2;
    } while (uVar3 != 8);
  }
  return uVar1;
}
