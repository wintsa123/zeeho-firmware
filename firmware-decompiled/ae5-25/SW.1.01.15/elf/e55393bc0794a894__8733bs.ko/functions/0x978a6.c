// 功能：实现 rtw_get_current_tx_rate：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x47fb，返回处理结果。
// 名称：rtw_get_current_tx_rate
// 地址：0x978a6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

byte rtw_get_current_tx_rate(int param_1,int param_2)

{
  byte bVar1;

  if (param_2 == 0) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0x47fb);
  if (bVar1 == 0xff) {
    bVar1 = *(byte *)(param_2 + 0x44);
  }
  return bVar1 & 0x7f;
}
