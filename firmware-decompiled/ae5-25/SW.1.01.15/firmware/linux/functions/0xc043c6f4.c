// 功能：功能未能确认；可见对 log_store 的调用。
// 名称：cont_flush.part.0
// 地址：0xc043c6f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cont_flush_part_0(void)

{
  int iVar1;

  iVar1 = _DAT_c0839bc4;
  if (_DAT_c0839bc0 != 0) {
    if (_DAT_c0839bc4 == 0) {
      log_store(DAT_c0839bd9,DAT_c0839bd8,_DAT_c0839bdc,0,0,0,0,0,0xc08397e0,_DAT_c0839bc0 & 0xffff)
      ;
      _DAT_c0839bc0 = iVar1;
      return;
    }
    log_store(DAT_c0839bd9,DAT_c0839bd8,_DAT_c0839bdc | 1,0,_DAT_c0839bd0,_DAT_c0839bd4,0,0,
              0xc08397e0,_DAT_c0839bc0 & 0xffff);
    DAT_c0839be0 = DAT_c0839be0 | 1;
  }
  return;
}
