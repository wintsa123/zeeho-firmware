// 功能：实现 rtw_mlme_ignore_chan：处理相关业务逻辑；调用 ATOMIC_READ，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_mlme_ignore_chan
// 地址：0x2e0a6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_mlme_ignore_chan(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = ATOMIC_READ(param_1 + 0x408c);
  if (param_2 < 0x23) {
    uVar1 = uVar1 & 1;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    uVar1 = ATOMIC_READ(param_1 + 0x408c);
    uVar1 = (uVar1 & 3) >> 1;
    if (param_2 < 0x24) {
      uVar1 = 0;
    }
  }
  return uVar1;
}
