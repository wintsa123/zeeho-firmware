// 功能：实现 rtw_chplan_get_default_regd_5g：查询、读取或获取所需数据；操作全局量 DAT_0011c346，根据条件分支处理，返回处理结果。
// 名称：rtw_chplan_get_default_regd_5g
// 地址：0x48102
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_chplan_get_default_regd_5g(uint param_1)

{
  undefined1 uVar1;

  if ((param_1 & 0x80) == 0) {
    uVar1 = (&DAT_0011c346)[param_1 * 4];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
