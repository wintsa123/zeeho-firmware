// 功能：实现 rtw_freq_consecutive：处理相关业务逻辑；调用 rtw_freq2band，根据条件分支处理，返回处理结果。
// 名称：rtw_freq_consecutive
// 地址：0x4584c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_freq_consecutive(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = rtw_freq2band();
  if (iVar1 == 2) {
    bVar3 = false;
  }
  else {
    iVar2 = rtw_freq2band(param_2);
    if (iVar2 == 2 || iVar1 != iVar2) {
      bVar3 = false;
    }
    else if (iVar1 == 0) {
      param_1 = param_1 - param_2;
      if (param_1 < 0) {
        param_1 = -param_1;
      }
      bVar3 = param_1 == 5;
    }
    else {
      bVar3 = false;
      if (iVar1 == 1) {
        param_1 = param_1 - param_2;
        if (param_1 < 0) {
          param_1 = -param_1;
        }
        bVar3 = param_1 == 0x14;
      }
    }
  }
  return bVar3;
}
