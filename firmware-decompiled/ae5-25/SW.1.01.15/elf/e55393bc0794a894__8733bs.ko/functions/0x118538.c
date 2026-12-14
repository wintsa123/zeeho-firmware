// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _rtw_read32、_rtw_write32、rtw_mdelay_os，返回处理结果。
// 名称：FUN_00118538
// 地址：0x118538
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined2 FUN_00118538(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint uVar2;

  uVar2 = _rtw_read32(param_1,0x808,param_3,param_4,param_4);
  param_2 = param_2 | uVar2 & 0xffbffc00;
  _rtw_write32(param_1,0x808,param_2);
  rtw_mdelay_os(1);
  _rtw_write32(param_1,0x808,param_2 | 0x400000);
  rtw_mdelay_os(1);
  uVar1 = _rtw_read32(param_1,0x8b4);
  return uVar1;
}
