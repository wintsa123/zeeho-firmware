// 功能：更新 sta_basic_rate。
// 名称：update_sta_basic_rate
// 地址：0x408f2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void update_sta_basic_rate(int param_1,uint param_2)

{
  if ((param_2 & 1) == 0) {
    _rtw_memcpy(param_1 + 0x2ac,&DAT_0017f434,3);
    *(undefined4 *)(param_1 + 700) = 3;
  }
  else {
    _rtw_memcpy(param_1 + 0x2ac,&_LANCHOR0,4);
    *(undefined4 *)(param_1 + 700) = 4;
  }
  return;
}
