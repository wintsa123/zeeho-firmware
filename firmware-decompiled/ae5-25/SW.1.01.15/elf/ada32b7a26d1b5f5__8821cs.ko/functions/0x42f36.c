// 功能：实现 rtw_build_vht_op_mode_notify_ie：处理相关业务逻辑；调用 rtw_vht_mcsmap_to_nss、rtw_set_ie，读写参数对象字段，返回处理结果。
// 名称：rtw_build_vht_op_mode_notify_ie
// 地址：0x42f36
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_build_vht_op_mode_notify_ie(int param_1,undefined4 param_2,byte param_3)

{
  char cVar1;
  byte local_15;
  undefined4 local_14;

  local_14 = 0;
  local_15 = 0;
  cVar1 = rtw_vht_mcsmap_to_nss(param_1 + 0x5cb);
  local_15 = param_3 & 3 | (cVar1 + -1) * '\x10' & 0x70U;
  *(byte *)(param_1 + 0x5f9) = local_15;
  rtw_set_ie(param_2,199,1,&local_15,&local_14);
  return local_14;
}
