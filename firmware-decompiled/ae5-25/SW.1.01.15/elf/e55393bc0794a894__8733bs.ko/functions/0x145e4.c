// 功能：实现 rtw_getrttbl_cmd_cmdrsp_callback：处理相关业务逻辑；调用 rtw_free_cmd_obj，根据条件分支处理，读写参数对象字段。
// 名称：rtw_getrttbl_cmd_cmdrsp_callback
// 地址：0x145e4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_getrttbl_cmd_cmdrsp_callback(int param_1,undefined4 param_2)

{
  undefined4 extraout_r2;
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;

  rtw_free_cmd_obj(param_2);
  uVar2 = (uint)*(byte *)(param_1 + 0x2a9d);
  bVar3 = uVar2 == 1;
  uVar1 = extraout_r2;
  if (bVar3) {
    uVar2 = 0x3008;
    uVar1 = 1;
  }
  if (bVar3) {
    *(undefined4 *)(param_1 + uVar2) = uVar1;
  }
  return;
}
