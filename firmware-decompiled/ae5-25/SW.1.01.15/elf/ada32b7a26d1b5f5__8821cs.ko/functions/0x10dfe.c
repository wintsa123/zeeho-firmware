// 功能：实现 rtw_readtssi_cmdrsp_callback：处理相关业务逻辑；调用 dbg_rtw_mfree，使用字符串 "rtw_readtssi_cmdrsp_callback"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_readtssi_cmdrsp_callback
// 地址：0x10dfe
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_readtssi_cmdrsp_callback(int param_1,int param_2)

{
  undefined4 extraout_r2;
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;

  dbg_rtw_mfree(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),1,
                "rtw_readtssi_cmdrsp_callback",0x370);
  dbg_rtw_mfree(param_2,0x28,1,"rtw_readtssi_cmdrsp_callback",0x371);
  uVar2 = (uint)*(byte *)(param_1 + 0x2af5);
  bVar3 = uVar2 == 1;
  uVar1 = extraout_r2;
  if (bVar3) {
    uVar2 = 0x3068;
    uVar1 = 1;
  }
  if (bVar3) {
    *(undefined4 *)(param_1 + uVar2) = uVar1;
  }
  return;
}
