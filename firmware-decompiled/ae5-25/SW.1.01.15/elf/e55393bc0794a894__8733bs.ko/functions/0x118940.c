// 功能：实现 MPT_InitializeAdapter：初始化、分配或创建对象并建立所需关联；调用 mpt_InitHWConfig、_rtw_write32、_rtw_read32、halrf_lck_trigger、halrf_iqk_trigger，读写参数对象字段，返回处理结果。
// 名称：MPT_InitializeAdapter
// 地址：0x118940
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 MPT_InitializeAdapter(int param_1)

{
  undefined1 uVar1;

  *(undefined1 *)(param_1 + 0x35a9) = 0;
  *(undefined1 *)(param_1 + 0x35a8) = 0;
  *(undefined1 *)(param_1 + 0x3632) = 1;
  *(undefined1 *)(param_1 + 0x3640) = 0;
  mpt_InitHWConfig();
  *(undefined1 *)(param_1 + 0x35db) = 0;
  *(undefined4 *)(param_1 + 0x35dc) = 0;
  *(undefined4 *)(param_1 + 0x35f4) = 0;
  _rtw_write32(param_1,0x608,0);
  _rtw_read32(param_1,0x4c);
  halrf_lck_trigger(*(int *)(param_1 + 0x44f0) + 0x3e98);
  halrf_iqk_trigger(*(int *)(param_1 + 0x44f0) + 0x3e98,0);
  FUN_001183c0(param_1,1);
  uVar1 = rtw_hal_read_bbreg(param_1,0xc50,0xff);
  *(undefined1 *)(param_1 + 0x3633) = uVar1;
  uVar1 = rtw_hal_read_bbreg(param_1,0xc58,0xff);
  *(undefined1 *)(param_1 + 0x3634) = uVar1;
  uVar1 = rtw_hal_read_bbreg(param_1,0xc30,0xff);
  *(undefined1 *)(param_1 + 0x3635) = uVar1;
  uVar1 = rtw_hal_read_rfreg(param_1,0,0x52,0xf0);
  *(undefined1 *)(param_1 + 0x3636) = uVar1;
  uVar1 = rtw_hal_read_rfreg(param_1,1,0x52,0xf0);
  *(undefined1 *)(param_1 + 0x3637) = uVar1;
  return 1;
}
