// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _rtw_write32、_rtw_read32，返回处理结果。
// 名称：FUN_001183a4
// 地址：0x1183a4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined2 FUN_001183a4(undefined4 param_1,int param_2)

{
  undefined2 uVar1;

  _rtw_write32(param_1,0x664,param_2 << 0x1c);
  uVar1 = _rtw_read32(param_1,0x664);
  return uVar1;
}
