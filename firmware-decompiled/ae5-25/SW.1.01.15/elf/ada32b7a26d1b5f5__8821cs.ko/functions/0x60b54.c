// 功能：实现 rtw_btcoex_ScanNotify：解析输入并执行相应处理流程；调用 hal_btcoex_ScanNotify，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btcoex_ScanNotify
// 地址：0x60b54
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_ScanNotify(int param_1,int param_2)

{
  if ((*(char *)(*(int *)(param_1 + 0x4558) + 0x781) != '\0') &&
     ((param_2 != 0 || (*(short *)(*(int *)(param_1 + 0x14) + 0x114) == 0)))) {
    hal_btcoex_ScanNotify();
  }
  return;
}
