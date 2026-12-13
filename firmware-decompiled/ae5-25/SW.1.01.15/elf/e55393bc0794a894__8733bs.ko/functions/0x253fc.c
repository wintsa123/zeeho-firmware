// 功能：功能未能确认。
// 名称：rtw_is_chbw_grouped
// 地址：0x253fc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_chbw_grouped(int param_1,char param_2,uint param_3,int param_4,char param_5,byte param_6
                        )

{
  if (param_1 != param_4) {
    return false;
  }
  if ((byte)(param_2 - 1U) < 2) {
    return param_3 == param_6 || 1 < (byte)(param_5 - 1U);
  }
  return true;
}
