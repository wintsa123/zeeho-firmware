// 功能：实现 rtw_scan_backop_decision：解析输入并执行相应处理流程；调用 rtw_mi_status，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_scan_backop_decision
// 地址：0x390b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte rtw_scan_backop_decision(int param_1)

{
  byte bVar1;
  char local_18;
  char local_17;
  char local_15;
  char local_13;

  rtw_mi_status(param_1,&local_18);
  if (((local_17 != '\0') && ((*(byte *)(param_1 + 0x764) & 1) != 0)) ||
     ((bVar1 = 0, local_18 != '\0' &&
      (bVar1 = *(byte *)(param_1 + 0x764) & 2, (*(byte *)(param_1 + 0x764) & 2) != 0)))) {
    bVar1 = *(byte *)(param_1 + 0x764);
  }
  if (((local_13 != '\0') && ((*(byte *)(param_1 + 0x765) & 1) != 0)) ||
     ((local_15 != '\0' && ((*(byte *)(param_1 + 0x765) & 2) != 0)))) {
    bVar1 = bVar1 | *(byte *)(param_1 + 0x765);
  }
  return bVar1;
}
