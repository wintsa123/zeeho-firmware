// 功能：实现 rtw_get_on_cur_ch_time：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x6c8，返回处理结果。
// 名称：rtw_get_on_cur_ch_time
// 地址：0x3db84
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_on_cur_ch_time(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0x6c8) == *(char *)(*(int *)(param_1 + 0x14) + 0xe8)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xec);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
