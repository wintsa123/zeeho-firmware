// 功能：实现 rtw_get_bw_offset_by_op_class_ch：查询、读取或获取所需数据；调用 rtw_get_offset_by_chbw，操作全局量 DAT_001194b8，根据条件分支处理，包含循环遍历。
// 名称：rtw_get_bw_offset_by_op_class_ch
// 地址：0x45bc0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_get_bw_offset_by_op_class_ch
          (uint param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 0;
  while ((byte)(&_LANCHOR0)[iVar3 * 0x10] != param_1) {
    iVar3 = iVar3 + 1;
    if (iVar3 == 0x13) {
      return 0;
    }
  }
  if (0x12 < iVar3) {
    return 0;
  }
  uVar2 = (&DAT_001194b8)[iVar3 * 4];
  if (uVar2 == 6) {
    return 0;
  }
  if (uVar2 < 6) {
    uVar1 = *(undefined1 *)((int)&_opc_bw_to_ch_width + uVar2);
  }
  else {
    uVar1 = 7;
  }
  *param_3 = uVar1;
  if (uVar2 == 1) {
    *param_4 = 1;
  }
  else if (uVar2 == 2) {
    *param_4 = 2;
  }
  iVar3 = rtw_get_offset_by_chbw(param_2,*param_3);
  if (iVar3 == 0) {
    return 0;
  }
  return 1;
}
